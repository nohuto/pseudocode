/*
 * XREFs of BaseValidateFQDnsName @ 0x18012ED44
 * Callers:
 *     BaseValidateDns @ 0x18012EB30 (BaseValidateDns.c)
 * Callees:
 *     FreeLibrary @ 0x18002ACE0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x180061790 (GetProcAddressForCaller.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BaseValidateFQDnsName(__int64 a1)
{
  NTSTATUS inited; // eax
  NTSTATUS v3; // ecx
  USHORT Length; // cx
  bool v5; // zf
  HMODULE v6; // rbx
  ULONG v7; // ecx
  __int64 (__fastcall *ProcAddressForCaller)(__int64, __int64); // rax
  int v10; // edi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID *retaddr; // [rsp+38h] [rbp+0h]
  ULONG LoadFlags; // [rsp+48h] [rbp+10h] BYREF
  PVOID BaseAddress; // [rsp+50h] [rbp+18h] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, L"DNSAPI.DLL");
  if ( inited < 0 )
    goto LABEL_2;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_8;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v5 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v5 );
  if ( !Length )
  {
LABEL_8:
    v3 = -1073741811;
    goto LABEL_3;
  }
  BaseAddress = 0LL;
  LoadFlags = 0;
  inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
  if ( inited < 0 )
  {
LABEL_2:
    v3 = inited;
LABEL_3:
    BaseSetLastNTError(v3);
LABEL_11:
    v7 = 1157;
LABEL_12:
    RtlSetLastWin32Error(v7);
    return 0LL;
  }
  v6 = (HMODULE)BaseAddress;
  if ( !BaseAddress )
    goto LABEL_11;
  ProcAddressForCaller = (__int64 (__fastcall *)(__int64, __int64))GetProcAddressForCaller(
                                                                     (__int64)BaseAddress,
                                                                     "DnsValidateName_W",
                                                                     retaddr);
  if ( !ProcAddressForCaller )
  {
    FreeLibrary(v6);
    v7 = 1154;
    goto LABEL_12;
  }
  v10 = ProcAddressForCaller(a1, 2LL);
  FreeLibrary(v6);
  if ( v10 && v10 != 9556 )
  {
    v7 = 87;
    goto LABEL_12;
  }
  return 1LL;
}
