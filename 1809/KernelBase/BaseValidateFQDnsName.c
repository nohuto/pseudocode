/*
 * XREFs of BaseValidateFQDnsName @ 0x180103B40
 * Callers:
 *     BaseValidateDns @ 0x180103930 (BaseValidateDns.c)
 * Callees:
 *     FreeLibrary @ 0x180014AE0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x18005DBB0 (GetProcAddressForCaller.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BaseValidateFQDnsName(__int64 a1)
{
  int inited; // eax
  USHORT Length; // cx
  bool v4; // zf
  HMODULE v5; // rbx
  __int64 (__fastcall *ProcAddressForCaller)(__int64, __int64); // rax
  int v8; // edi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID *retaddr; // [rsp+38h] [rbp+0h]
  ULONG LoadFlags; // [rsp+48h] [rbp+10h] BYREF
  PVOID BaseAddress; // [rsp+50h] [rbp+18h] BYREF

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
    v4 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v4 );
  if ( !Length )
  {
LABEL_7:
    BaseSetLastNTError(-1073741811);
    goto LABEL_10;
  }
  BaseAddress = 0LL;
  LoadFlags = 0;
  inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
  if ( inited < 0 )
  {
LABEL_2:
    BaseSetLastNTError(inited);
LABEL_10:
    RtlSetLastWin32Error(0x485u);
    return 0LL;
  }
  v5 = (HMODULE)BaseAddress;
  if ( !BaseAddress )
    goto LABEL_10;
  ProcAddressForCaller = (__int64 (__fastcall *)(__int64, __int64))GetProcAddressForCaller(
                                                                     (__int64)BaseAddress,
                                                                     "DnsValidateName_W",
                                                                     retaddr);
  if ( ProcAddressForCaller )
  {
    v8 = ProcAddressForCaller(a1, 2LL);
    FreeLibrary(v5);
    if ( !v8 || v8 == 9556 )
    {
      return 1LL;
    }
    else
    {
      RtlSetLastWin32Error(0x57u);
      return 0LL;
    }
  }
  else
  {
    FreeLibrary(v5);
    RtlSetLastWin32Error(0x482u);
    return 0LL;
  }
}
