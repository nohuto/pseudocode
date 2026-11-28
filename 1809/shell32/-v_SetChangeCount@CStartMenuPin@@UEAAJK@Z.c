/*
 * XREFs of ?v_SetChangeCount@CStartMenuPin@@UEAAJK@Z @ 0x1802E49F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CStartMenuPin::v_SetChangeCount(CStartMenuPin *this, int a2)
{
  int pvData; // [rsp+30h] [rbp-18h] BYREF

  pvData = a2;
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
    L"FavoritesChanges",
    4u,
    &pvData,
    4u);
  return 0LL;
}
