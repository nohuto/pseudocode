/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18022E1CC
 * Callers:
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18022E188 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180018D48 (--_U@YAPEAX_K@Z.c)
 *     GetLastError_0 @ 0x18001A190 (GetLastError_0.c)
 *     GetTokenInformation_0 @ 0x18001A3DE (GetTokenInformation_0.c)
 *     GetLengthSid_0 @ 0x18001A72B (GetLengthSid_0.c)
 *     CopySid_0 @ 0x18001A8D1 (CopySid_0.c)
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z @ 0x18009EDBC (-reset@-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800AD158 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  unsigned int LastError; // edi
  __int64 v5; // rdx
  unsigned int v6; // ebx
  const char *v8; // r9
  PSID *v9; // rbx
  const char *v10; // r9
  DWORD LengthSid_0; // ebp
  void *v12; // rax
  void *v13; // rsi
  const char *v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+60h] [rbp+8h] BYREF
  void *v17; // [rsp+70h] [rbp+18h] BYREF
  PSID *v18; // [rsp+78h] [rbp+20h] BYREF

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
  v18 = (PSID *)operator new[](TokenInformationLength);
  v9 = v18;
  if ( v18 )
  {
    if ( GetTokenInformation_0(TokenHandle, TokenUser, v18, TokenInformationLength, &TokenInformationLength) )
    {
      LengthSid_0 = GetLengthSid_0(*v9);
      v12 = operator new[](LengthSid_0);
      v17 = v12;
      v13 = v12;
      if ( v12 )
      {
        if ( CopySid_0(LengthSid_0, v12, *v9) )
        {
          v17 = 0LL;
          *a2 = v13;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x57,
                        (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                        v14);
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
      wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v17);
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
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v18);
  return LastError;
}
