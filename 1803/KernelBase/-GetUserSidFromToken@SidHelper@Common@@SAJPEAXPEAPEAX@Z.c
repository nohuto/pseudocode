/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18003E1E4
 * Callers:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800281C4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18003E99C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003E9C4 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetTokenInformation @ 0x180032480 (GetTokenInformation.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     CopySid @ 0x18003E310 (CopySid.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C46DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  unsigned int LastError; // edi
  const char *v5; // r9
  PSID *v6; // rsi
  const char *v7; // r9
  PSID v8; // rbx
  ULONG v9; // eax
  DWORD v10; // r12d
  void *v11; // r15
  void *v12; // rbx
  const char *v13; // r9
  __int64 v15; // rdx
  unsigned int v16; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  DWORD TokenInformationLength; // [rsp+60h] [rbp+30h] BYREF
  LPVOID TokenInformation; // [rsp+70h] [rbp+40h] BYREF

  LastError = 0;
  if ( !TokenHandle )
  {
    v15 = 72LL;
LABEL_14:
    v16 = -2147024809;
LABEL_16:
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
    goto LABEL_14;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    v16 = -2147418113;
    v15 = 76LL;
    goto LABEL_16;
  }
  if ( GetLastError() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4D,
             (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
             v5);
  TokenInformation = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)TokenInformationLength, &TokenInformation);
  v6 = (PSID *)TokenInformation;
  if ( TokenInformation )
  {
    if ( GetTokenInformation(TokenHandle, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
    {
      v8 = *v6;
      RtlSetLastWin32Error(0);
      v9 = RtlLengthSid(v8);
      TokenInformation = 0LL;
      v10 = v9;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)v9, &TokenInformation);
      v11 = TokenInformation;
      v12 = TokenInformation;
      if ( TokenInformation )
      {
        if ( CopySid(v10, TokenInformation, *v6) )
        {
          v12 = 0LL;
          *a2 = v11;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x57,
                        (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                        v13);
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
      Common::GlobalHeap::Free(v12);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x51,
                    (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                    v7);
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
  Common::GlobalHeap::Free(v6);
  return LastError;
}
