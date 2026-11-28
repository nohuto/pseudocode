/*
 * XREFs of ?Launch@ClickNote@@UEAAJXZ @ 0x18036D680
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_63030fa907f968c45a3b9e72269f6326___ @ 0x1800BE360 (Windows--Internal--ComTaskPool--QueueTask__lambda_63030fa907f968c45a3b9e72269f6326___.c)
 *     _lambda_63030fa907f968c45a3b9e72269f6326_::_lambda_63030fa907f968c45a3b9e72269f6326__0 @ 0x1800BE688 (_lambda_63030fa907f968c45a3b9e72269f6326_--_lambda_63030fa907f968c45a3b9e72269f6326__0.c)
 *     _lambda_63030fa907f968c45a3b9e72269f6326_::__lambda_63030fa907f968c45a3b9e72269f6326_ @ 0x1800BE954 (_lambda_63030fa907f968c45a3b9e72269f6326_--__lambda_63030fa907f968c45a3b9e72269f6326_.c)
 *     ??$LockActivation@AEA_N@Launched@ClickNoteLogTelemetry@@QEAAXAEA_N@Z @ 0x1803653C0 (--$LockActivation@AEA_N@Launched@ClickNoteLogTelemetry@@QEAAXAEA_N@Z.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365464 (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365530 (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803655FC (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180365988 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par_ea_180365988.c)
 *     ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180365B10 (--1Launched@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::AboveLockActivateByAppId @ 0x180365D10 (_anonymous_namespace_--AboveLockActivateByAppId.c)
 *     ?AboveLockDisabled@Launched@ClickNoteLogTelemetry@@QEAAXXZ @ 0x180365E88 (-AboveLockDisabled@Launched@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365FB8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?StartActivity@Launched@ClickNoteLogTelemetry@@QEAAXXZ @ 0x18036E0B0 (-StartActivity@Launched@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036E3B0 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18045081C (-DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Inte_ea_18045081C.c)
 *     ?GetQuickNotePackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x180450F48 (-GetQuickNotePackageFamilyName@ClickNoteCommon@@SAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x180450FB0 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ClickNote::Launch(ClickNote *this, __int64 a2, bool a3)
{
  HRESULT v4; // eax
  int v5; // ebx
  HRESULT v6; // edx
  HRESULT v7; // eax
  HRESULT v8; // r9d
  unsigned int v9; // edx
  const wchar_t *const *v10; // rdx
  int v11; // eax
  HRESULT v12; // edx
  int QuickNotePackageFamilyName; // eax
  HRESULT v14; // r9d
  unsigned int v15; // edx
  int v16; // eax
  HRESULT v17; // edx
  ClickNote::Launch::__l60::<lambda_63030fa907f968c45a3b9e72269f6326> *v19; // rax
  Windows::Internal::TaskOptions v20; // edx
  Windows::Internal::TaskApartment v21; // ecx
  unsigned int userOverrideSetting; // [rsp+48h] [rbp-C0h] BYREF
  int pvParam; // [rsp+4Ch] [rbp-BCh] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > protocol; // [rsp+50h] [rbp-B8h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > packageFamilyName; // [rsp+70h] [rbp-98h] BYREF
  char v26; // [rsp+90h] [rbp-78h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > userOverrideValue; // [rsp+98h] [rbp-70h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  ClickNoteLogTelemetry::Launched activity; // [rsp+C0h] [rbp-48h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > v31; // [rsp+208h] [rbp+100h] BYREF
  void *retaddr; // [rsp+3A0h] [rbp+298h]

  v29 = -2LL;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "Launched",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ClickNoteLogTelemetry::Launched::`vftable';
  ClickNoteLogTelemetry::Launched::StartActivity((ClickNoteLogTelemetry::Launched *)&activity.m_callbackHolder);
  SystemParametersInfoW(0xAAu, 0, &pvParam, 0);
  LOBYTE(userOverrideSetting) = pvParam != 0;
  ClickNoteLogTelemetry::Launched::LockActivation<bool &>(
    (ClickNoteLogTelemetry::Launched *)&activity.m_callbackHolder,
    (bool *)&userOverrideSetting);
  userOverrideValue._cchStringData = 0LL;
  userOverrideValue._cchStringDataCapacity = 0LL;
  v28 = 0LL;
  BYTE2(userOverrideSetting) = 0;
  v4 = ClickNote::DoCustomLaunchIfUserOverridden(
         (ClickNote *)((char *)this - 104),
         (wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\SingleClickBelowLock",
         userOverrideSetting,
         0,
         (bool *)&userOverrideSetting + 2,
         (unsigned int *)&protocol,
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userOverrideValue._cchStringData);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (ClickNoteLogTelemetry::Screenshot *)&activity.m_callbackHolder,
      (bool *)&userOverrideSetting + 2,
      (unsigned int *)&protocol,
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userOverrideValue._cchStringData);
    if ( BYTE2(userOverrideSetting) )
    {
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v6);
LABEL_24:
      v5 = 0;
      goto LABEL_25;
    }
    BYTE1(userOverrideSetting) = 0;
    memset(&protocol._cchStringData, 0, 24);
    LOBYTE(packageFamilyName._pszStringData) = 0;
    v7 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF20",
           L"CustomProtocol",
           L"onenote-cmd",
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData,
           (bool *)&userOverrideSetting + 1);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x13Du, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v7);
      v8 = v5;
      v9 = 568;
LABEL_11:
      wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v8);
LABEL_29:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
      goto LABEL_25;
    }
    ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (ClickNoteLogTelemetry::LongPress *)&activity.m_callbackHolder,
      (bool *)&userOverrideSetting + 1,
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
    if ( (_BYTE)userOverrideSetting && !BYTE1(userOverrideSetting) )
    {
      userOverrideValue._pszStringData = L"Microsoft.Office.OneNote_8wekyb3d8bbwe!Microsoft.OneNoteIm";
      v11 = anonymous_namespace_::AboveLockActivateByAppId((const wchar_t **)&userOverrideValue._pszStringData, v10);
      v5 = v11;
      if ( v11 < 0 )
      {
        v8 = v11;
        v9 = 574;
        goto LABEL_11;
      }
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v12);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
      goto LABEL_24;
    }
    HIBYTE(userOverrideSetting) = 0;
    memset(&packageFamilyName._cchStringData, 0, 24);
    v26 = 0;
    QuickNotePackageFamilyName = ClickNoteCommon::GetQuickNotePackageFamilyName(
                                   (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData,
                                   (bool *)&userOverrideSetting + 3);
    v5 = QuickNotePackageFamilyName;
    if ( QuickNotePackageFamilyName < 0 )
    {
      v14 = QuickNotePackageFamilyName;
      v15 = 583;
LABEL_28:
      wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v14);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
      goto LABEL_29;
    }
    ClickNoteLogTelemetry::Screenshot::OemPackageFamilyNameOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
      (ClickNoteLogTelemetry::LongPress *)&activity.m_callbackHolder,
      (bool *)&userOverrideSetting + 3,
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
    if ( !BYTE1(userOverrideSetting) || HIBYTE(userOverrideSetting) )
    {
      lambda_63030fa907f968c45a3b9e72269f6326_::_lambda_63030fa907f968c45a3b9e72269f6326__0(
        &v31,
        (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&packageFamilyName._cchStringData,
        (const ClickNoteLogTelemetry::Launched *)&protocol._cchStringData,
        (const wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        (bool *)&userOverrideSetting);
      v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_63030fa907f968c45a3b9e72269f6326___(
             v21,
             v20,
             (unsigned int)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IClickNote,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IClickNote,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IClickNote,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IClickNote,Microsoft::WRL::FtmBase> >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable,
             v19);
      lambda_63030fa907f968c45a3b9e72269f6326_::__lambda_63030fa907f968c45a3b9e72269f6326_((__int64)&v31);
      if ( v5 < 0 )
      {
        v14 = v5;
        v15 = 622;
        goto LABEL_28;
      }
    }
    else
    {
      if ( (_BYTE)userOverrideSetting )
      {
        ClickNoteLogTelemetry::Launched::AboveLockDisabled((ClickNoteLogTelemetry::Launched *)&activity.m_callbackHolder);
      }
      else
      {
        v16 = ClickNoteCommon::DoQuickNoteLaunch((const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
        v5 = v16;
        if ( v16 < 0 )
        {
          v14 = v16;
          v15 = 591;
          goto LABEL_28;
        }
      }
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x22Cu, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
LABEL_25:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userOverrideValue._cchStringData);
  ClickNoteLogTelemetry::Launched::~Launched((ClickNoteLogTelemetry::Launched *)&activity.m_callbackHolder);
  return (unsigned int)v5;
}
