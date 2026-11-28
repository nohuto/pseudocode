/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1802662F0
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180263510 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18001837C (--_U@YAPEAX_K@Z.c)
 *     GetLastError_0 @ 0x180019630 (GetLastError_0.c)
 *     GetLengthSid_0 @ 0x180019910 (GetLengthSid_0.c)
 *     GetTokenInformation_0 @ 0x180019940 (GetTokenInformation_0.c)
 *     CopySid_0 @ 0x180019AA4 (CopySid_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18008DDFC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  unsigned int LastError; // esi
  __int64 v5; // rdx
  unsigned int v6; // ebx
  const char *v8; // r9
  PSID *v9; // rdi
  const char *v10; // r9
  DWORD LengthSid_0; // ebp
  void *v12; // rbx
  const char *v13; // r9
  void *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+50h] [rbp+8h] BYREF

  LastError = 0;
  if ( !TokenHandle )
  {
    v5 = 72LL;
LABEL_3:
    v6 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)v6);
    return v6;
  }
  if ( !a2 )
  {
    v5 = 73LL;
    goto LABEL_3;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation_0(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    v6 = -2147418113;
    v5 = 76LL;
    goto LABEL_4;
  }
  if ( GetLastError_0() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4D,
             (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
             v8);
  v9 = (PSID *)operator new[](TokenInformationLength);
  if ( v9 )
  {
    if ( GetTokenInformation_0(TokenHandle, TokenUser, v9, TokenInformationLength, &TokenInformationLength) )
    {
      LengthSid_0 = GetLengthSid_0(*v9);
      v12 = operator new[](LengthSid_0);
      if ( v12 )
      {
        if ( CopySid_0(LengthSid_0, v12, *v9) )
        {
          v14 = v12;
          v12 = 0LL;
          *a2 = v14;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x57,
                        (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                        v13);
        }
      }
      else
      {
        LastError = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          86LL,
          (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
          (const char *)0x8007000ELL);
      }
      operator delete[](v12);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x51,
                    (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                    v10);
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)0x8007000ELL);
  }
  operator delete[](v9);
  return LastError;
}
