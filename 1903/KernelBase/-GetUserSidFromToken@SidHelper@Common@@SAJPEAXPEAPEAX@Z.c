/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180044D24
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022F04 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800483DC (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     _lambda_8cc9ce68d3f510cd5d29ff958c73a25a_::operator() @ 0x18008F80C (_lambda_8cc9ce68d3f510cd5d29ff958c73a25a_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetTokenInformation @ 0x18002E6D0 (GetTokenInformation.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     CopySid @ 0x180044E60 (CopySid.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005FCDC (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D98DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  const char *v4; // r9
  PSID *v5; // rsi
  const char *v6; // r9
  PSID v7; // rbx
  ULONG v8; // eax
  DWORD v9; // r15d
  void *v10; // rdi
  void *v11; // rbx
  const char *v12; // r9
  unsigned int LastError; // edi
  __int64 v15; // rdx
  unsigned int v16; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  DWORD TokenInformationLength; // [rsp+60h] [rbp+30h] BYREF
  LPVOID TokenInformation; // [rsp+70h] [rbp+40h] BYREF

  if ( !TokenHandle )
  {
    v15 = 72LL;
LABEL_17:
    v16 = -2147024809;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)v16);
    return v16;
  }
  if ( !a2 )
  {
    v15 = 73LL;
    goto LABEL_17;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    v16 = -2147418113;
    v15 = 76LL;
    goto LABEL_19;
  }
  if ( GetLastError() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4D,
             (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
             v4);
  TokenInformation = 0LL;
  Common::GlobalHeap::Alloc(TokenInformationLength, &TokenInformation);
  v5 = (PSID *)TokenInformation;
  if ( TokenInformation )
  {
    if ( GetTokenInformation(TokenHandle, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
    {
      v7 = *v5;
      RtlSetLastWin32Error(0);
      v8 = RtlLengthSid(v7);
      TokenInformation = 0LL;
      v9 = v8;
      Common::GlobalHeap::Alloc(v8, &TokenInformation);
      v10 = TokenInformation;
      v11 = TokenInformation;
      if ( TokenInformation )
      {
        if ( CopySid(v9, TokenInformation, *v5) )
        {
          v11 = 0LL;
          *a2 = v10;
          LastError = 0;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x57,
                        (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                        v12);
        }
      }
      else
      {
        LastError = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x56,
          (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
          (const char *)0x8007000ELL);
      }
      if ( v11 )
        Common::GlobalHeap::Free(v11);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x51,
                    (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                    v6);
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v5 )
    Common::GlobalHeap::Free(v5);
  return LastError;
}
