/*
 * XREFs of sub_1804155D8 @ 0x1804155D8
 * Callers:
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_180414EC0 @ 0x180414EC0 (sub_180414EC0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800E2E44 @ 0x1800E2E44 (sub_1800E2E44.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1804155D8(__int64 a1, const ITEMIDLIST *a2)
{
  bool v2; // bl
  unsigned int v3; // edi
  LPCWSTR *v4; // rsi
  void *ppv; // [rsp+30h] [rbp-248h] BYREF
  LPCITEMIDLIST ppidlLast[3]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszStr2[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = 0;
  if ( SHBindToFolderIDListParentEx(0LL, a2, 0LL, &stru_1805F4748, &ppv, ppidlLast) >= 0 )
  {
    if ( (int)sub_1800E2E44((__int64 *)ppv, (__int64)ppidlLast[0], (__int64)&xmmword_180610798, pszStr2, 0x104u) >= 0 )
    {
      v3 = 0;
      ppidlLast[0] = (LPCITEMIDLIST)L"Microsoft.AdministrativeTools";
      v4 = (LPCWSTR *)ppidlLast;
      ppidlLast[1] = (LPCITEMIDLIST)L"Microsoft.Printers";
      do
      {
        if ( v2 )
          break;
        v2 = StrCmpICW(*v4, pszStr2) == 0;
        ++v3;
        ++v4;
      }
      while ( v3 < 2 );
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
