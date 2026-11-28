/*
 * XREFs of ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x1801F6234
 * Callers:
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x18008B738 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x18008C2DC (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801F5C60 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z @ 0x1801F75F4 (-QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801F8838 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::QueryDWORDValue(HKEY *this, const WCHAR *a2, BYTE *a3)
{
  HKEY v3; // rcx
  LSTATUS result; // eax
  DWORD v5; // [rsp+40h] [rbp+8h] BYREF
  DWORD v6; // [rsp+58h] [rbp+20h] BYREF

  v3 = *this;
  v5 = 4;
  result = RegQueryValueExW(v3, a2, 0LL, &v6, a3, &v5);
  if ( !result )
    return v6 != 4 ? 0xD : 0;
  return result;
}
