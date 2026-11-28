/*
 * XREFs of BaseSetDnsName @ 0x1800EC1B0
 * Callers:
 *     SetComputerNameEx2W @ 0x1800E96A0 (SetComputerNameEx2W.c)
 * Callees:
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x1800591F0 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     DnsHostnameToComputerNameExW @ 0x1800E9480 (DnsHostnameToComputerNameExW.c)
 *     BaseSetNameInReg @ 0x1800EC3C0 (BaseSetNameInReg.c)
 *     BaseSetNetbiosName @ 0x1800EC4A4 (BaseSetNetbiosName.c)
 */

__int64 __fastcall BaseSetDnsName(PVOID Data, int a2)
{
  int inited; // eax
  USHORT Length; // cx
  bool v6; // zf
  unsigned int v7; // edi
  HMODULE v8; // rbx
  __int64 (__fastcall *ProcAddressForCaller)(PVOID, __int64); // rax
  int v11; // esi
  NTSTATUS v12; // ebx
  NTSTATUS LastNtStatus; // eax
  int v14; // ebx
  ULONG LoadFlags; // [rsp+20h] [rbp-88h] BYREF
  PVOID BaseAddress; // [rsp+28h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-78h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-68h] BYREF
  _UNICODE_STRING DnsHostName; // [rsp+50h] [rbp-58h] BYREF
  WCHAR ComputerName[16]; // [rsp+60h] [rbp-48h] BYREF
  PVOID *retaddr; // [rsp+A8h] [rbp+0h]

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
    v6 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v6 );
  if ( !Length )
  {
LABEL_7:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  v7 = 0;
  BaseAddress = 0LL;
  LoadFlags = 0;
  inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
  if ( inited < 0 )
  {
LABEL_2:
    BaseSetLastNTError(inited);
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
  v11 = ProcAddressForCaller(Data, 3LL);
  FreeLibrary(v8);
  if ( v11 && v11 != 9556 )
  {
    v12 = -1073741811;
LABEL_16:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  v12 = BaseSetNameInReg(
          L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
          L"NV Hostname",
          Data);
  if ( v12 < 0 )
    goto LABEL_16;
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
  v12 = LastNtStatus;
LABEL_24:
  if ( v12 < 0 )
    goto LABEL_16;
  if ( a2 )
  {
    v14 = BaseSetNetbiosName(ComputerName);
  }
  else
  {
    v14 = BaseSetNetbiosName(UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
  }
  LOBYTE(v7) = v14 != 0;
  return v7;
}
