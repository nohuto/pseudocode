/*
 * XREFs of ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800CEB98
 * Callers:
 *     GetPackageApplicationProperty @ 0x180072590 (GetPackageApplicationProperty.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z @ 0x1800CEADC (-EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z.c)
 *     ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x1800D3C08 (-Encode@UInt32@Common@@SAJKPEAGKPEAK@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::GetDynamicApplicationContentUriRules(
        ReservedForLocalUse *this,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  const unsigned __int16 *v8; // r9
  unsigned int v9; // r14d
  const WCHAR *v10; // r8
  unsigned int v11; // eax
  const unsigned __int16 *v12; // r9
  HKEY v13; // rcx
  HKEY v14; // rcx
  unsigned __int64 v15; // r8
  unsigned int v16; // r14d
  int v17; // r15d
  unsigned int i; // r12d
  DWORD v19; // eax
  BYTE *lpData; // rax
  unsigned int v21; // eax
  const unsigned __int16 *v22; // r9
  unsigned int v23; // r12d
  unsigned int v24; // ecx
  bool v25; // cf
  unsigned int v26; // [rsp+30h] [rbp-50h]
  DWORD cbData; // [rsp+34h] [rbp-4Ch] BYREF
  DWORD Type; // [rsp+38h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-38h] BYREF
  HKEY v31; // [rsp+50h] [rbp-30h] BYREF
  WCHAR ValueName[12]; // [rsp+58h] [rbp-28h] BYREF

  if ( (*((_BYTE *)this + 7) & 1) == 0 )
  {
    *(_DWORD *)a2 = 0;
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
  v9 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications",
         0,
         0x20019u,
         &hKey,
         0LL);
  if ( v9 == 2 )
  {
LABEL_6:
    *(_DWORD *)a2 = 0;
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
  if ( v9 )
  {
    v10 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications";
LABEL_10:
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)v9,
      v10,
      v8);
    return v9;
  }
  cbData = 4;
  v11 = RegQueryValueExW(hKey, L"EnableDynamicContentUriRules", 0LL, &Type, Data, &cbData);
  v9 = v11;
  if ( v11 == 2 )
  {
    v13 = hKey;
LABEL_14:
    RegCloseKey(v13);
    goto LABEL_6;
  }
  if ( v11 )
  {
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)v11,
      L"EnableDynamicContentUriRules",
      v12);
    goto LABEL_19;
  }
  if ( Type != 4 )
  {
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)0x3D59,
      L"EnableDynamicContentUriRules",
      v12);
    v9 = 15705;
LABEL_19:
    v14 = hKey;
LABEL_20:
    RegCloseKey(v14);
    return v9;
  }
  v13 = hKey;
  if ( !*(_DWORD *)Data )
    goto LABEL_14;
  v9 = RegOpenKeyExInternalW(hKey, L"ContentUriRules", 0, 0x20019u, &v31, 0LL);
  RegCloseKey(hKey);
  if ( v9 == 2 )
    goto LABEL_6;
  if ( v9 )
  {
    v10 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications\\ContentUriRules";
    goto LABEL_10;
  }
  v16 = *(_DWORD *)a2;
  v17 = 0;
  v26 = *(_DWORD *)a2;
  for ( i = 1; i <= 0x64; ++i )
  {
    Common::UInt32::Encode(i, ValueName, v15, &cbData);
    v19 = v16 - 2;
    if ( v16 <= 2 )
      v19 = 0;
    cbData = v19;
    lpData = (BYTE *)a4 + 2;
    if ( v16 <= 2 )
      lpData = 0LL;
    v21 = RegQueryValueExW(v31, ValueName, 0LL, &Type, lpData, &cbData);
    v9 = v21;
    if ( v21 == 2 )
      break;
    v15 = cbData;
    if ( v21 == 234 )
      goto LABEL_34;
    if ( v21 )
    {
      ReservedForLocalUse::EtwDynamicPropertiesError(
        &AppModelDynamicPropertiesReadFailed,
        (const struct _EVENT_DESCRIPTOR *)v21,
        ValueName,
        v22);
LABEL_56:
      v14 = v31;
      goto LABEL_20;
    }
    if ( v26 < (unsigned __int64)cbData + 2 )
    {
LABEL_34:
      v26 = 0;
      v17 += cbData + 2;
      a4 = 0LL;
    }
    if ( Type != 1 || !cbData || (cbData & 1) != 0 )
    {
LABEL_55:
      ReservedForLocalUse::EtwDynamicPropertiesError(
        &AppModelDynamicPropertiesInvalid,
        (const struct _EVENT_DESCRIPTOR *)0x3D59,
        ValueName,
        v22);
      v9 = 15705;
      goto LABEL_56;
    }
    if ( v21 )
    {
      v16 = v26;
    }
    else
    {
      v16 = v26;
      if ( v26 > (unsigned __int64)cbData + 2 )
      {
        if ( a4 )
        {
          if ( ((unsigned __int64)cbData >> 1) - 2 > 0x823 )
            goto LABEL_55;
          *(_WORD *)a4 = 43;
          *((_WORD *)a4 + (v15 >> 1)) = 0;
          a4 = (unsigned int *)((char *)a4 + v15 + 2);
          v16 = -2 - v15 + v26;
          v26 = v16;
        }
        v17 += v15 + 2;
      }
    }
  }
  RegCloseKey(v31);
  v23 = i - 1;
  if ( a4 && v26 >= 2 )
    *(_WORD *)a4 = 0;
  v24 = v17 + 2;
  if ( !v17 )
    v24 = 0;
  if ( a3 )
    *a3 = v23;
  v25 = *(_DWORD *)a2 < v24;
  *(_DWORD *)a2 = v24;
  return v25 ? 0x7A : 0;
}
