/*
 * XREFs of GetSidStringFromToken @ 0x180056888
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180054880 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18005492C (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015CB70 (-IsLaunchApiDisabledByLockdown@@YA_NXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803F2B0C (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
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
             0x20u,
             "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp");
  v4 = (PSID *)CoTaskMemAlloc(cbTokenInfo);
  if ( !v4 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x23u,
      "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      -2147024882);
    goto LABEL_7;
  }
  if ( !GetTokenInformation(TokenHandle, TokenUser, v4, cbTokenInfo, &cbTokenInfo) )
  {
    v7 = 36;
LABEL_14:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v7,
                  "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp");
    goto LABEL_7;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(sid);
  sid->_cchStringData = -1LL;
  sid->_cchStringDataCapacity = -1LL;
  if ( !ConvertSidToStringSidW(*v4, &sid->_pszStringData) )
  {
    v7 = 37;
    goto LABEL_14;
  }
  LastError = 0;
LABEL_7:
  if ( v4 )
    CoTaskMemFree(v4);
  return LastError;
}
