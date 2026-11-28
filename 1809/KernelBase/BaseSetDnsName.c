/*
 * XREFs of BaseSetDnsName @ 0x1801035A0
 * Callers:
 *     SetComputerNameEx2W @ 0x180100BC0 (SetComputerNameEx2W.c)
 * Callees:
 *     FreeLibrary @ 0x180014AE0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x18005DBB0 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     DnsHostnameToComputerNameExW @ 0x180100930 (DnsHostnameToComputerNameExW.c)
 *     BaseSetNameInReg @ 0x1801037D8 (BaseSetNameInReg.c)
 *     BaseSetNetbiosName @ 0x1801038E4 (BaseSetNetbiosName.c)
 */

_BOOL8 __fastcall BaseSetDnsName(PVOID Data, int a2)
{
  NTSTATUS inited; // eax
  NTSTATUS v5; // ecx
  USHORT Length; // cx
  bool v7; // zf
  HMODULE v8; // rbx
  __int64 (__fastcall *ProcAddressForCaller)(PVOID, __int64); // rax
  int v10; // edi
  int v11; // ebx
  NTSTATUS LastNtStatus; // eax
  int v14; // ebx
  ULONG LoadFlags; // [rsp+20h] [rbp-78h] BYREF
  PVOID BaseAddress; // [rsp+28h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-68h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-58h] BYREF
  _UNICODE_STRING DnsHostName; // [rsp+50h] [rbp-48h] BYREF
  WCHAR ComputerName[16]; // [rsp+60h] [rbp-38h] BYREF
  PVOID *retaddr; // [rsp+98h] [rbp+0h]

  inited = RtlInitUnicodeStringEx(&DestinationString, L"DNSAPI.DLL");
  if ( inited < 0 )
    goto LABEL_2;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_7;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v7 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v7 );
  if ( !Length )
  {
LABEL_7:
    v5 = -1073741811;
    goto LABEL_16;
  }
  BaseAddress = 0LL;
  LoadFlags = 0;
  inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
  if ( inited < 0 )
  {
LABEL_2:
    v5 = inited;
LABEL_16:
    BaseSetLastNTError(v5);
    return 0LL;
  }
  v8 = (HMODULE)BaseAddress;
  if ( !BaseAddress )
    return 0LL;
  ProcAddressForCaller = (__int64 (__fastcall *)(PVOID, __int64))GetProcAddressForCaller(
                                                                   (__int64)BaseAddress,
                                                                   "DnsValidateName_W",
                                                                   retaddr);
  if ( !ProcAddressForCaller )
  {
    FreeLibrary(v8);
    return 0LL;
  }
  v10 = ProcAddressForCaller(Data, 3LL);
  FreeLibrary(v8);
  if ( v10 && v10 != 9556 )
  {
    v11 = -1073741811;
LABEL_15:
    v5 = v11;
    goto LABEL_16;
  }
  v11 = BaseSetNameInReg(
          L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
          L"NV Hostname",
          Data);
  if ( v11 < 0 )
    goto LABEL_15;
  RtlInitUnicodeString(&DnsHostName, (PCWSTR)Data);
  RtlInitUnicodeString(&UnicodeString, 0LL);
  memset_0(ComputerName, 0, sizeof(ComputerName));
  LoadFlags = 16;
  if ( a2 )
  {
    if ( DnsHostnameToComputerNameExW(DnsHostName.Buffer, ComputerName, &LoadFlags) )
      goto LABEL_24;
    LastNtStatus = RtlGetLastNtStatus();
  }
  else
  {
    LastNtStatus = RtlDnsHostNameToComputerName(&UnicodeString, &DnsHostName, 1u);
  }
  v11 = LastNtStatus;
LABEL_24:
  if ( v11 < 0 )
    goto LABEL_15;
  if ( a2 )
  {
    v14 = BaseSetNetbiosName(ComputerName);
  }
  else
  {
    v14 = BaseSetNetbiosName(UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
  }
  return v14 != 0;
}
