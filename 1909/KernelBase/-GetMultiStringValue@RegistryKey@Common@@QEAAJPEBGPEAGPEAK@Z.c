/*
 * XREFs of ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800E5660
 * Callers:
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800E5AD8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x1800323F0 (RegQueryValueExW.c)
 */

__int64 __fastcall Common::RegistryKey::GetMultiStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        BYTE *lpData,
        unsigned int *a4)
{
  unsigned int v5; // eax
  HKEY v6; // rcx
  DWORD *lpcbData; // rdi
  LSTATUS Value; // eax
  unsigned int v9; // ecx
  __int64 result; // rax
  const unsigned __int16 *v11; // [rsp+48h] [rbp+10h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a2;
  if ( a4 )
    v5 = 2 * *a4;
  else
    v5 = 0;
  v6 = *this;
  LODWORD(v11) = v5;
  v12 = 0;
  lpcbData = (DWORD *)((unsigned __int64)&v11 & -(__int64)(a4 != 0LL));
  Value = RegQueryValueExW(
            v6,
            L"ApplicationContentUris",
            0LL,
            (LPDWORD)((unsigned __int64)&v12 & -(__int64)(lpcbData != 0LL)),
            lpData,
            lpcbData);
  v9 = Value;
  if ( Value > 0 )
    v9 = (unsigned __int16)Value | 0x80070000;
  if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024662 )
    return v9;
  if ( lpcbData )
  {
    if ( ((unsigned __int8)v11 & 1) != 0 )
      return 2147942413LL;
    *a4 = (unsigned int)v11 >> 1;
  }
  if ( ((unsigned __int64)&v12 & -(__int64)(lpcbData != 0LL)) == 0 )
    return v9;
  if ( v12 == 7 )
    return v9;
  result = 2147944204LL;
  if ( !v12 )
    return v9;
  return result;
}
