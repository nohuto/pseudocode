/*
 * XREFs of ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180176288
 * Callers:
 *     ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x180174D90 (-OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180176550 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18016F560 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801756D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CAX.c)
 */

__int64 __fastcall CActivationErrorPopup::_GetErrorMessage(
        CActivationErrorPopup *this,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *message)
{
  wchar_t *pszStringData; // rax
  unsigned int uiExplanation; // r8d
  wchar_t *v5; // r9
  wil::ReportingKind v6; // edx
  bool v7; // cl
  HRESULT v8; // ebx
  unsigned __int64 v9; // r8
  unsigned int v10; // edx
  unsigned int uiExplanationNoAppName; // edx
  HRESULT hInstance; // [rsp+20h] [rbp-18h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 v15; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *plen; // [rsp+50h] [rbp+18h] BYREF

  pszStringData = this->_spszAppName._pszStringData;
  if ( pszStringData && *pszStringData && (uiExplanation = this->_pError->uiExplanation) != 0 )
  {
    v5 = this->_spszAppName._pszStringData;
    if ( uiExplanation == 13643 )
    {
      hInstance = this->_hError;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             message,
             (HMODULE)&LInf,
             0x354Bu,
             v5,
             hInstance);
      if ( v8 < 0 )
      {
        v10 = 2039;
        goto LABEL_7;
      }
    }
    else
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             message,
             (HMODULE)&LInf,
             uiExplanation,
             v5);
      if ( v8 < 0 )
      {
        v10 = 2035;
LABEL_7:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v10,
          "shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          v8);
        return (unsigned int)v8;
      }
    }
  }
  else
  {
    uiExplanationNoAppName = this->_pError->uiExplanationNoAppName;
    if ( uiExplanationNoAppName == 13644 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             message,
             (HMODULE)&LInf,
             0x354Cu,
             (unsigned int)this->_hError);
      if ( v8 < 0 )
      {
        v10 = 2050;
        goto LABEL_7;
      }
    }
    else
    {
      v8 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HMODULE)&LInf,
              uiExplanationNoAppName,
              0x354Cu,
              (const wchar_t **)&plen,
              &v15)
        || (v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   message,
                   plen,
                   v15),
            v8 < 0) )
      {
        v10 = 2046;
        goto LABEL_7;
      }
    }
  }
  wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::ReportUsageToService(v7, v6, v9);
  return 0LL;
}
