/*
 * XREFs of ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180128148
 * Callers:
 *     ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x180127210 (-OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180128448 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180121228 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180127964 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CAX.c)
 */

__int64 __fastcall CActivationErrorPopup::_GetErrorMessage(
        CActivationErrorPopup *this,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *message)
{
  wchar_t *pszStringData; // r9
  const ACTIVATIONERROR *pError; // rax
  unsigned int uiExplanation; // r8d
  wil::ReportingKind v6; // edx
  bool v7; // cl
  HRESULT v8; // ebx
  unsigned __int64 v9; // r8
  unsigned int v10; // edx
  unsigned int uiExplanationNoAppName; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  wchar_t v14; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *plen; // [rsp+50h] [rbp+18h] BYREF

  pszStringData = this->_spszAppName._pszStringData;
  if ( !pszStringData || !*pszStringData )
  {
    pError = this->_pError;
LABEL_11:
    uiExplanationNoAppName = pError->uiExplanationNoAppName;
    if ( uiExplanationNoAppName == 13644 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             message,
             (HMODULE)&CLSID_OpenControlPanel,
             0x354Cu,
             (unsigned int)this->_hError);
      if ( v8 < 0 )
      {
        v10 = 2181;
        goto LABEL_7;
      }
    }
    else
    {
      v8 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HMODULE)&CLSID_OpenControlPanel,
              uiExplanationNoAppName,
              0x354Cu,
              (const wchar_t **)&plen,
              &v14)
        || (v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   message,
                   plen,
                   v14),
            v8 < 0) )
      {
        v10 = 2177;
        goto LABEL_7;
      }
    }
    goto LABEL_17;
  }
  pError = this->_pError;
  uiExplanation = pError->uiExplanation;
  if ( !uiExplanation )
    goto LABEL_11;
  if ( uiExplanation == 13643 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           message,
           (HMODULE)&CLSID_OpenControlPanel,
           0x354Bu);
    if ( v8 < 0 )
    {
      v10 = 2170;
      goto LABEL_7;
    }
  }
  else
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           message,
           (HMODULE)&CLSID_OpenControlPanel,
           uiExplanation);
    if ( v8 < 0 )
    {
      v10 = 2166;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        "shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        v8);
      return (unsigned int)v8;
    }
  }
LABEL_17:
  wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::ReportUsageToService(v7, v6, v9);
  return 0LL;
}
