/*
 * XREFs of ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800418E4
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180041FDC (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180025170 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z @ 0x180025244 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRA.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C3C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x180041400 (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x180041C18 (-_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z @ 0x180041CB4 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006041C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18007CD20 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPos.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180092768 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180092908 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDesktopPositioner::_GetLaunchPosition(
        CDesktopPositioner *this,
        IApplicationView *view,
        PositionerOptions options,
        IApplicationViewPosition **ppLaunchPosition)
{
  char v4; // r15
  HRESULT v6; // eax
  wil::ReportingKind v7; // edx
  bool v8; // cl
  unsigned __int64 v9; // r8
  unsigned int v10; // ebx
  PositionScenario v11; // esi
  IApplicationPositionPersistence *ptr; // rbx
  HRESULT (__fastcall *GetPosition)(DataPersistence::CDataPersistence *, const wchar_t *, IOcclusionBasedApplicationViewPosition **); // rax
  int v14; // eax
  DefaultSizeOptions v15; // r15d
  IImmersiveApplication *v16; // rbx
  HRESULT DefaultRect; // eax
  CDesktopPositioner *v18; // rcx
  HRESULT fixed; // eax
  IWinRTApplicationView *v21; // rbx
  unsigned int v22; // edx
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> spPersistedPosition; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v26; // [rsp+40h] [rbp-C8h] BYREF
  ARRANGEMENT_BASED_VIEW_STATE v27[2]; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v28; // [rsp+50h] [rbp-B8h] BYREF
  IApplicationView *v29; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h]
  wil::details::IFunctorHost host; // [rsp+80h] [rbp-88h] BYREF
  wil::ThreadErrorContext v33; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v34; // [rsp+98h] [rbp-70h]
  int v35; // [rsp+A0h] [rbp-68h]
  wil::details::IFunctor functor; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD *v37; // [rsp+B0h] [rbp-58h]
  _QWORD v38[4]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v39[3]; // [rsp+D8h] [rbp-30h] BYREF
  __int16 v40; // [rsp+F0h] [rbp-18h]
  tagRECT rcDefaultRestored; // [rsp+F8h] [rbp-10h] BYREF
  tagRECT rcWorkAreaRestorRect; // [rsp+108h] [rbp+0h] BYREF
  void *retaddr; // [rsp+150h] [rbp+48h]

  *(_QWORD *)&rcDefaultRestored.left = -2LL;
  v4 = options;
  v29 = view;
  spszAppId._pszStringData = (wchar_t *)ppLaunchPosition;
  *ppLaunchPosition = 0LL;
  spszAppId._cchStringData = 0LL;
  spszAppId._cchStringDataCapacity = 0LL;
  v31 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppId._cchStringData);
  spszAppId._cchStringDataCapacity = -1LL;
  v31 = -1LL;
  v6 = v29->GetAppUserModelId(v29, (wchar_t **)&spszAppId._cchStringData);
  v10 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x464u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v6);
    goto LABEL_21;
  }
  v38[0] = &spszAppId._cchStringData;
  v38[1] = this;
  v38[2] = &v29;
  v38[3] = &spszAppId;
  v39[0] = retaddr;
  v39[1] = "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp";
  v39[2] = 0LL;
  v40 = 1128;
  wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService(v8, v7, v9);
  functor.__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_04f9dfc2dbc8959ea57def5f899b7be4______ptr64_::_vftable_;
  v37 = v38;
  host.__vftable = (wil::details::IFunctorHost_vtbl *)wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext(&v33);
  v34 = v39;
  v35 = 6353283;
  wil::details::RunFunctor(&functor, &host);
  if ( v33.m_data )
    v33.m_data->latestSubscribedFailureSequenceId = v33.m_sequenceIdLast;
  if ( !*(_QWORD *)spszAppId._pszStringData )
  {
    spPersistedPosition.ptr_ = 0LL;
    spWinRTView.ptr_ = 0LL;
    v11 = DefaultLaunch;
    if ( (v4 & 1) == 0 )
    {
      ptr = this->_spPositionPersistence.ptr_;
      Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *)&spWinRTView);
      GetPosition = (HRESULT (__fastcall *)(DataPersistence::CDataPersistence *, const wchar_t *, IOcclusionBasedApplicationViewPosition **))ptr->GetPosition;
      v14 = GetPosition == DataPersistence::CDataPersistence::GetPosition
          ? DataPersistence::CDataPersistence::GetPosition(
              (DataPersistence::CDataPersistence *)ptr,
              (const wchar_t *)spszAppId._cchStringData,
              (IOcclusionBasedApplicationViewPosition **)&spWinRTView)
          : GetPosition(
              (DataPersistence::CDataPersistence *)ptr,
              (const wchar_t *)spszAppId._cchStringData,
              (IOcclusionBasedApplicationViewPosition **)&spWinRTView);
      if ( v14 >= 0 )
      {
        v21 = spWinRTView.ptr_;
        v28.ptr_ = (IAppLayoutItem *)spWinRTView.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v28);
        v28.ptr_ = (IAppLayoutItem *)spPersistedPosition.ptr_;
        spPersistedPosition.ptr_ = (IOcclusionBasedApplicationViewPosition *)v21;
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&v28);
        v11 = PersistedLaunch;
        goto LABEL_18;
      }
    }
    v15 = Default;
    spApp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spApp);
    if ( v29->QueryInterface(v29, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&spApp.ptr_) >= 0 )
    {
      v26.ptr_ = 0LL;
      v16 = spApp.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
      if ( ((int (__fastcall *)(IImmersiveApplication *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))v16->GetWindows)(
             v16,
             &v26) >= 0 )
        v15 = ((__int64 (__fastcall *)(ICallingProcessInfo *, _QWORD))v26.ptr_->__vftable[10].AddRef)(v26.ptr_, 0LL) != 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    }
    DefaultRect = CDesktopPositioner::_GetDefaultRect(this, 0LL, v15, (tagRECT *)&rcDefaultRestored.right);
    v10 = DefaultRect;
    if ( DefaultRect < 0 )
    {
      v22 = 1169;
    }
    else if ( this->_fUseRestoreDefault )
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&spPersistedPosition);
      DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                      &spPersistedPosition.ptr_,
                      (tagRECT *)&rcDefaultRestored.right);
      v10 = DefaultRect;
      if ( DefaultRect >= 0 )
        goto LABEL_17;
      v22 = 1173;
    }
    else
    {
      DefaultRect = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(
                      v18,
                      (const tagRECT *)&rcDefaultRestored.right,
                      (tagRECT *)&rcWorkAreaRestorRect.right);
      v10 = DefaultRect;
      if ( DefaultRect < 0 )
      {
        v22 = 1178;
      }
      else
      {
        v27[0] = ABVS_MAXIMIZED;
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&spPersistedPosition);
        DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                        &spPersistedPosition.ptr_,
                        v27,
                        (tagRECT *)&rcWorkAreaRestorRect.right);
        v10 = DefaultRect;
        if ( DefaultRect >= 0 )
        {
LABEL_17:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spApp);
LABEL_18:
          fixed = CDesktopPositioner::_FixPosition(
                    this,
                    v11,
                    (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase> *)spPersistedPosition.ptr_,
                    (IApplicationViewPosition **)spszAppId._pszStringData);
          v10 = fixed;
          if ( fixed >= 0 )
          {
            Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *)&spWinRTView);
            Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&spPersistedPosition);
            goto LABEL_20;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x4AAu,
            "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            fixed);
LABEL_32:
          Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *)&spWinRTView);
          Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&spPersistedPosition);
          goto LABEL_21;
        }
        v22 = 1179;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v22,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      DefaultRect);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spApp);
    goto LABEL_32;
  }
LABEL_20:
  v10 = 0;
LABEL_21:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppId._cchStringData);
  return v10;
}
