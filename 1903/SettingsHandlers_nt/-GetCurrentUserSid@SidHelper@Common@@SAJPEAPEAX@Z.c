/*
 * XREFs of ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18022D148
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18022AA28 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18022D18C (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetCurrentUserSid(void **a1)
{
  int UserSidFromToken; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  UserSidFromToken = Common::SidHelper::GetUserSidFromToken((HANDLE)0xFFFFFFFFFFFFFFFALL, a1);
  v2 = UserSidFromToken;
  if ( UserSidFromToken < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      96LL,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)(unsigned int)UserSidFromToken);
  return v2;
}
