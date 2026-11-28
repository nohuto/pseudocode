/*
 * XREFs of ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036ED64
 * Callers:
 *     ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x18036ED50 (-TakeScreenshot@ClickNote@@UEAAJXZ.c)
 *     ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x18036F310 (-TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_66221be345f9115521c6ed2c9c0d4522___ @ 0x1800BE410 (Windows--Internal--ComTaskPool--QueueTask__lambda_66221be345f9115521c6ed2c9c0d4522___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___ @ 0x1800BE4C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f7016be05fa73acb88225625b49445dc___ @ 0x1800BE550 (Windows--Internal--ComTaskPool--QueueTask__lambda_f7016be05fa73acb88225625b49445dc___.c)
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::_lambda_66221be345f9115521c6ed2c9c0d4522__0 @ 0x1800BE7C4 (_lambda_66221be345f9115521c6ed2c9c0d4522_--_lambda_66221be345f9115521c6ed2c9c0d4522__0.c)
 *     _lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_ @ 0x1800BE854 (_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_--_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_.c)
 *     _lambda_f7016be05fa73acb88225625b49445dc_::_lambda_f7016be05fa73acb88225625b49445dc_ @ 0x1800BE8CC (_lambda_f7016be05fa73acb88225625b49445dc_--_lambda_f7016be05fa73acb88225625b49445dc_.c)
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::__lambda_66221be345f9115521c6ed2c9c0d4522_ @ 0x1800BE984 (_lambda_66221be345f9115521c6ed2c9c0d4522_--__lambda_66221be345f9115521c6ed2c9c0d4522_.c)
 *     _lambda_f7016be05fa73acb88225625b49445dc_::__lambda_f7016be05fa73acb88225625b49445dc_ @ 0x1800BE9B4 (_lambda_f7016be05fa73acb88225625b49445dc_--__lambda_f7016be05fa73acb88225625b49445dc_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180255544 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365464 (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365530 (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803655FC (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z @ 0x1803656E0 (--$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180365988 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par_ea_180365988.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180365B68 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365FB8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ @ 0x18036E2B0 (-StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036E3B0 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z @ 0x18044EC60 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18044ECAC (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 *     _anonymous_namespace_::GetDefaultPackageFamilyName @ 0x180450EC4 (_anonymous_namespace_--GetDefaultPackageFamilyName.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x180450FB0 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 *     ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x180451034 (-IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=11
__int64 __fastcall ClickNote::TakeScreenshotHelper(ClickNote *this, HWND__ *hwnd, bool enableUserCustomization)
{
  HRESULT v6; // eax
  HRESULT v7; // ebx
  HRESULT v8; // edx
  HRESULT v9; // eax
  const wchar_t *DefaultPackageFamilyName; // rax
  HRESULT v11; // eax
  unsigned int v12; // edx
  ClickNote::TakeScreenshotHelper::__l32::<lambda_6934dfe88f1bf06e4c114c6ccedb44b0> *v13; // rax
  Windows::Internal::TaskOptions v14; // edx
  Windows::Internal::TaskApartment v15; // ecx
  ClickNote::TakeScreenshotHelper::__l63::<lambda_66221be345f9115521c6ed2c9c0d4522> *v16; // rax
  Windows::Internal::TaskOptions v17; // edx
  Windows::Internal::TaskApartment v18; // ecx
  ClickNote::TakeScreenshotHelper::__l80::<lambda_f7016be05fa73acb88225625b49445dc> *v19; // rax
  Windows::Internal::TaskOptions v20; // edx
  Windows::Internal::TaskApartment v21; // ecx
  bool WindowScreenshot[8]; // [rsp+48h] [rbp-C0h] BYREF
  IUnknown *userOverrideSetting; // [rsp+50h] [rbp-B8h] OVERLAPPED BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > packageFamilyName; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > protocol; // [rsp+78h] [rbp-90h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > userOverrideValue; // [rsp+98h] [rbp-70h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  ClickNoteLogTelemetry::Screenshot activity; // [rsp+C0h] [rbp-48h] BYREF
  ClickNote v31[2]; // [rsp+208h] [rbp+100h] BYREF
  void *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v29 = -2LL;
  userOverrideSetting = (IUnknown *)hwnd;
  WindowScreenshot[7] = 0;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "Screenshot",
    enableUserCustomization);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ClickNoteLogTelemetry::Screenshot::`vftable';
  ClickNoteLogTelemetry::Screenshot::StartActivity((ClickNoteLogTelemetry::Screenshot *)&activity.m_callbackHolder);
  *(_DWORD *)&WindowScreenshot[3] = hwnd != 0LL;
  ClickNoteLogTelemetry::Screenshot::WindowScreenshot<bool &>(
    (ClickNoteLogTelemetry::Screenshot *)&activity.m_callbackHolder,
    &WindowScreenshot[3]);
  userOverrideValue._cchStringData = 0LL;
  userOverrideValue._cchStringDataCapacity = 0LL;
  v28 = 0LL;
  LODWORD(packageFamilyName._pszStringData) = 0;
  WindowScreenshot[2] = 0;
  if ( !enableUserCustomization )
    goto LABEL_6;
  v6 = ClickNote::DoCustomLaunchIfUserOverridden(
         this,
         (wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\DoubleClickBelowLock",
         0,
         0,
         &WindowScreenshot[2],
         (unsigned int *)&packageFamilyName,
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userOverrideValue._cchStringData);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (ClickNoteLogTelemetry::Screenshot *)&activity.m_callbackHolder,
      &WindowScreenshot[2],
      (unsigned int *)&packageFamilyName,
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userOverrideValue._cchStringData);
    if ( WindowScreenshot[2] )
    {
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v8);
LABEL_30:
      v7 = 0;
      goto LABEL_31;
    }
LABEL_6:
    WindowScreenshot[0] = 0;
    memset(&protocol._cchStringData, 0, 24);
    LOBYTE(userOverrideValue._pszStringData) = 0;
    v9 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
           L"CustomProtocol",
           L"onenote-cmd",
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData,
           WindowScreenshot);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0xCAu, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v9);
      wil::details::in1diag3::Return_Hr(retaddr, 0x2D7u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v7);
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
      goto LABEL_31;
    }
    ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (ClickNoteLogTelemetry::LongPress *)&activity.m_callbackHolder,
      WindowScreenshot,
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
    WindowScreenshot[1] = 0;
    memset(&packageFamilyName._cchStringData, 0, 24);
    LOBYTE(protocol._pszStringData) = 0;
    DefaultPackageFamilyName = anonymous_namespace_::GetDefaultPackageFamilyName();
    v11 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
            L"PackageFamilyName",
            DefaultPackageFamilyName,
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData,
            &WindowScreenshot[1]);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0xBEu, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v11);
      v12 = 732;
LABEL_26:
      wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v7);
      goto LABEL_27;
    }
    ClickNoteLogTelemetry::Screenshot::OemPackageFamilyNameOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
      (ClickNoteLogTelemetry::LongPress *)&activity.m_callbackHolder,
      &WindowScreenshot[1],
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
    if ( WindowScreenshot[0] )
    {
      if ( ClickNoteCommon::IsScreenclipOverridden() )
      {
        lambda_f7016be05fa73acb88225625b49445dc_::_lambda_f7016be05fa73acb88225625b49445dc_(
          (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)v31,
          (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&protocol._cchStringData,
          (const ClickNoteLogTelemetry::Screenshot *)&packageFamilyName._cchStringData,
          (const ClickNoteLogTelemetry::Screenshot *)&activity.m_callbackHolder,
          &WindowScreenshot[1]);
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_f7016be05fa73acb88225625b49445dc___(
               v21,
               v20,
               this->m_callingContext,
               v19);
        lambda_f7016be05fa73acb88225625b49445dc_::__lambda_f7016be05fa73acb88225625b49445dc_((__int64)v31);
        if ( v7 < 0 )
        {
          v12 = 824;
          goto LABEL_26;
        }
      }
      else
      {
        if ( WindowScreenshot[0] && !WindowScreenshot[1] )
        {
          v7 = -2147467259;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            0x308u,
            "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
            (const char *)0x80004005LL,
            "If a custom screenclip protocol is specified, and screenshot is enabled, PackageFamilyName must also be specified");
LABEL_27:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
          goto LABEL_28;
        }
        lambda_66221be345f9115521c6ed2c9c0d4522_::_lambda_66221be345f9115521c6ed2c9c0d4522__0(
          v31,
          (ClickNote_vtbl *)this,
          (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&protocol._cchStringData,
          (const ClickNoteLogTelemetry::Screenshot *)&packageFamilyName._cchStringData,
          (HWND__ *const *)&activity.m_callbackHolder,
          (void **)&userOverrideSetting);
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_66221be345f9115521c6ed2c9c0d4522___(
               v18,
               v17,
               this->m_callingContext,
               v16);
        lambda_66221be345f9115521c6ed2c9c0d4522_::__lambda_66221be345f9115521c6ed2c9c0d4522_((__int64)v31);
        if ( v7 < 0 )
        {
          v12 = 798;
          goto LABEL_26;
        }
      }
    }
    else
    {
      if ( WindowScreenshot[3] )
      {
        userOverrideSetting = 0LL;
        *(_DWORD *)&WindowScreenshot[4] = 8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&userOverrideSetting);
        this->GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&userOverrideSetting);
        *(_DWORD *)&WindowScreenshot[4] = 4;
        v7 = CScreenShooter::TakeWindowScreenshot(hwnd, userOverrideSetting, 0LL, 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&userOverrideSetting);
        if ( v7 < 0 )
        {
          v12 = 744;
          goto LABEL_26;
        }
      }
      else
      {
        userOverrideSetting = 0LL;
        *(_DWORD *)&WindowScreenshot[4] = 2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&userOverrideSetting);
        this->GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&userOverrideSetting);
        *(_DWORD *)&WindowScreenshot[4] = 1;
        v7 = CScreenShooter::TakeSystemScreenshot(userOverrideSetting, 0LL, 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&userOverrideSetting);
        if ( v7 < 0 )
        {
          v12 = 740;
          goto LABEL_26;
        }
      }
      lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_(
        (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)v31,
        (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&packageFamilyName._cchStringData,
        (const ClickNoteLogTelemetry::Screenshot *)&protocol._cchStringData,
        (const ClickNoteLogTelemetry::Screenshot *)&activity.m_callbackHolder);
      v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___(
             v15,
             v14,
             this->m_callingContext,
             v13);
      lambda_f7016be05fa73acb88225625b49445dc_::__lambda_f7016be05fa73acb88225625b49445dc_((__int64)v31);
      if ( v7 < 0 )
      {
        v12 = 762;
        goto LABEL_26;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x2CEu, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v6);
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userOverrideValue._cchStringData);
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)&activity.m_callbackHolder);
  return (unsigned int)v7;
}
