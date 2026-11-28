/*
 * XREFs of TelpReadEnterpriseGovSetting @ 0x180058D20
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800587B4 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x1800591F0 (GetProcAddressForCaller.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelpReadEnterpriseGovSetting(_BYTE *a1, unsigned int *a2)
{
  unsigned int v4; // esi
  __int64 (__fastcall *ProcAddressForCaller)(int *, int *, int *, int *, unsigned int *, int *); // r14
  int inited; // eax
  USHORT Length; // cx
  int v8; // eax
  HMODULE v9; // rbx
  bool v11; // zf
  int v12; // eax
  ULONG ResultDataSize; // [rsp+40h] [rbp-39h] BYREF
  int v14; // [rsp+44h] [rbp-35h] BYREF
  int v15; // [rsp+48h] [rbp-31h] BYREF
  PVOID BaseAddress; // [rsp+50h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-21h] BYREF
  int v18; // [rsp+68h] [rbp-11h] BYREF
  const wchar_t *v19; // [rsp+70h] [rbp-9h]
  int v20; // [rsp+78h] [rbp-1h] BYREF
  const wchar_t *v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+Fh] BYREF
  const wchar_t *v23; // [rsp+90h] [rbp+17h]
  int Data; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v25; // [rsp+F0h] [rbp+77h] BYREF
  ULONG LoadFlags; // [rsp+F8h] [rbp+7Fh] BYREF

  *a1 = 1;
  v25 = 0;
  v23 = L"Reserved.PlatformSigned";
  v14 = 4;
  v21 = L"CodeIntegrity.Telemetry";
  v22 = 3145774;
  v19 = L"OptInLevel";
  v20 = 3145774;
  v4 = 0;
  v18 = 1441812;
  ProcAddressForCaller = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, L"ntdll.dll");
  if ( inited < 0 )
  {
    BaseSetLastNTError(inited);
    v9 = 0LL;
  }
  else
  {
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
      goto LABEL_16;
    do
    {
      if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
        break;
      v11 = Length == 2;
      Length -= 2;
      DestinationString.Length = Length;
    }
    while ( !v11 );
    if ( Length )
    {
      BaseAddress = 0LL;
      LoadFlags = 0;
      v8 = LdrLoadDll((PWSTR)0x801, &LoadFlags, &DestinationString, &BaseAddress);
      if ( v8 < 0 )
      {
        BaseSetLastNTError(v8);
        v9 = 0LL;
      }
      else
      {
        v9 = (HMODULE)BaseAddress;
        if ( BaseAddress )
          ProcAddressForCaller = (__int64 (__fastcall *)(int *, int *, int *, int *, unsigned int *, int *))GetProcAddressForCaller(BaseAddress);
      }
    }
    else
    {
LABEL_16:
      BaseSetLastNTError(-1073741811);
      v9 = 0LL;
    }
  }
  Data = 0;
  ResultDataSize = 4;
  NtQueryLicenseValue(&stru_18023C1E0, 0LL, &Data, 4u, &ResultDataSize);
  if ( (unsigned int)(Data - 171) <= 1 && ProcAddressForCaller )
  {
    v12 = ProcAddressForCaller(&v22, &v20, &v18, &v15, &v25, &v14);
    v4 = v12 | 0x10000000;
    if ( v12 >= 0 )
    {
      if ( v15 == 1 && v25 <= 3 )
        *a2 = v25;
      else
        *a2 = 0;
    }
  }
  else
  {
    *a1 = 0;
  }
  if ( v9 )
    FreeLibrary(v9);
  return v4;
}
