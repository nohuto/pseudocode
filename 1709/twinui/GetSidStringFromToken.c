/*
 * XREFs of GetSidStringFromToken @ 0x18001E8EC
 * Callers:
 *     IsUserAssignedAccessSingleApp @ 0x18001E8A4 (IsUserAssignedAccessSingleApp.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x18043A888 (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall GetSidStringFromToken(
        void *TokenHandle,
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *sid)
{
  PSID *v4; // rbx
  HRESULT LastError; // edi
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int cbTokenInfo; // [rsp+50h] [rbp+18h] BYREF

  cbTokenInfo = 0;
  if ( !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &cbTokenInfo) && GetLastError() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x1Eu,
             "base\\embedded\\sys\\lockdown\\config\\assignedaccessconfig.cpp");
  v4 = (PSID *)CoTaskMemAlloc(cbTokenInfo);
  if ( !v4 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x21u,
      "base\\embedded\\sys\\lockdown\\config\\assignedaccessconfig.cpp",
      -2147024882);
    goto LABEL_7;
  }
  if ( !GetTokenInformation(TokenHandle, TokenUser, v4, cbTokenInfo, &cbTokenInfo) )
  {
    v7 = 34;
LABEL_14:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v7,
                  "base\\embedded\\sys\\lockdown\\config\\assignedaccessconfig.cpp");
    goto LABEL_7;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(sid);
  sid->_cchStringData = -1LL;
  sid->_cchStringDataCapacity = -1LL;
  if ( !ConvertSidToStringSidW(*v4, &sid->_pszStringData) )
  {
    v7 = 35;
    goto LABEL_14;
  }
  LastError = 0;
LABEL_7:
  if ( v4 )
    CoTaskMemFree(v4);
  return LastError;
}
