/*
 * XREFs of BaseSetDnsDomain @ 0x1800EC078
 * Callers:
 *     SetComputerNameEx2W @ 0x1800E96A0 (SetComputerNameEx2W.c)
 * Callees:
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x1800591F0 (GetProcAddressForCaller.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     BaseSetNameInReg @ 0x1800EC3C0 (BaseSetNameInReg.c)
 */

__int64 __fastcall BaseSetDnsDomain(_WORD *Data)
{
  int inited; // eax
  USHORT Length; // cx
  bool v4; // zf
  HMODULE v5; // rbx
  PVOID ProcAddressForCaller; // rax
  int v8; // esi
  NTSTATUS v9; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID *retaddr; // [rsp+38h] [rbp+0h]
  ULONG LoadFlags; // [rsp+40h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF

  if ( *Data )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, L"DNSAPI.DLL");
    if ( inited < 0 )
      goto LABEL_3;
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
      goto LABEL_8;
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
LABEL_8:
      BaseSetLastNTError(-1073741811);
      return 0LL;
    }
    BaseAddress = 0LL;
    LoadFlags = 0;
    inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
    if ( inited < 0 )
    {
LABEL_3:
      BaseSetLastNTError(inited);
      return 0LL;
    }
    v5 = (HMODULE)BaseAddress;
    if ( !BaseAddress )
      return 0LL;
    ProcAddressForCaller = GetProcAddressForCaller((__int64)BaseAddress, "DnsValidateName_W", retaddr);
    if ( !ProcAddressForCaller )
    {
      FreeLibrary(v5);
      return 0LL;
    }
    v8 = ((__int64 (__fastcall *)(_WORD *, _QWORD))ProcAddressForCaller)(Data, 0LL);
    FreeLibrary(v5);
    if ( v8 )
    {
      if ( v8 != 9556 )
      {
        v9 = -1073741811;
LABEL_18:
        BaseSetLastNTError(v9);
        return 0LL;
      }
    }
  }
  v9 = BaseSetNameInReg(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"NV Domain",
         Data);
  if ( v9 < 0 )
    goto LABEL_18;
  return 1LL;
}
