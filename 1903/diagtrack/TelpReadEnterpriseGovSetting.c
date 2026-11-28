/*
 * XREFs of TelpReadEnterpriseGovSetting @ 0x1801F6F88
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801F677C (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelpReadEnterpriseGovSetting(_BYTE *a1, unsigned int *a2)
{
  unsigned int v4; // edi
  FARPROC ProcAddress; // rsi
  HMODULE Library; // rax
  HMODULE v7; // rbx
  int v8; // eax
  int v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+44h] [rbp-3Ch] BYREF
  int v12; // [rsp+48h] [rbp-38h] BYREF
  const wchar_t *v13; // [rsp+50h] [rbp-30h]
  int v14; // [rsp+58h] [rbp-28h] BYREF
  const wchar_t *v15; // [rsp+60h] [rbp-20h]
  int v16; // [rsp+68h] [rbp-18h] BYREF
  const wchar_t *v17; // [rsp+70h] [rbp-10h]
  int Data; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+C0h] [rbp+40h] BYREF
  ULONG ResultDataSize; // [rsp+C8h] [rbp+48h] BYREF

  *a1 = 1;
  v17 = L"Reserved.PlatformSigned";
  v10 = 4;
  v15 = L"CodeIntegrity.Telemetry";
  v16 = 3145774;
  v4 = 0;
  v13 = L"OptInLevel";
  v19 = 0;
  v14 = 3145774;
  v12 = 1441812;
  ProcAddress = 0LL;
  Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
  v7 = Library;
  if ( Library )
    ProcAddress = GetProcAddress(Library, "NtQuerySecurityPolicy");
  Data = 0;
  ResultDataSize = 4;
  NtQueryLicenseValue(&stru_18037D3D8, 0LL, &Data, 4u, &ResultDataSize);
  if ( (unsigned int)(Data - 171) <= 1 && ProcAddress )
  {
    v8 = ((__int64 (__fastcall *)(int *, int *, int *, int *, unsigned int *, int *))ProcAddress)(
           &v16,
           &v14,
           &v12,
           &v11,
           &v19,
           &v10);
    v4 = v8 | 0x10000000;
    if ( v8 >= 0 )
    {
      if ( v11 == 1 && v19 <= 3 )
        *a2 = v19;
      else
        *a2 = 0;
    }
  }
  else
  {
    *a1 = 0;
  }
  if ( v7 )
    FreeLibrary(v7);
  return v4;
}
