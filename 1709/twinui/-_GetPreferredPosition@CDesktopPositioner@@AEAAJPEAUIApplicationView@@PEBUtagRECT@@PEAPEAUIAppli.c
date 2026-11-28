/*
 * XREFs of ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180042184
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180041FDC (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 * Callees:
 *     ?_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x1800147FC (-_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180025170 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C3C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x180041400 (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z @ 0x180041D28 (-_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x18007CEB0 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_GetPreferredPosition(
        CDesktopPositioner *this,
        IApplicationView *view,
        const tagRECT *pSourceRect,
        IApplicationViewPosition **ppPreferredPosition)
{
  int OffsetRectFromSize; // eax
  unsigned int v9; // ebx
  IApplicationWindowSizingPersistence *ptr; // rcx
  HRESULT (__fastcall *GetPreferredLaunchWindowingMode)(IApplicationWindowSizingPersistence *, const wchar_t *, PREFERRED_LAUNCH_WINDOWING_MODE *); // rax
  int PreferredLaunchWindowingMode; // eax
  unsigned int v14; // edx
  HRESULT v15; // r9d
  IApplicationPositionPersistence *v16; // rbx
  CDesktopPositioner *v17; // rcx
  HRESULT fixed; // eax
  unsigned int v19; // edx
  PREFERRED_LAUNCH_WINDOWING_MODE mode; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spPosition; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> persistedPosition; // [rsp+40h] [rbp-39h] BYREF
  tagSIZE preferredSize; // [rsp+48h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+50h] [rbp-29h] BYREF
  tagRECT rcDesired; // [rsp+68h] [rbp-11h] BYREF
  __int64 v26; // [rsp+78h] [rbp-1h]
  tagRECT persistedScreenRect; // [rsp+80h] [rbp+7h] BYREF
  tagRECT persistedRect; // [rsp+90h] [rbp+17h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v26 = -2LL;
  *ppPreferredPosition = 0LL;
  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  OffsetRectFromSize = view->GetAppUserModelId(view, (wchar_t **)&spszAppId);
  v9 = OffsetRectFromSize;
  if ( OffsetRectFromSize < 0 )
  {
    v14 = 959;
LABEL_15:
    v15 = OffsetRectFromSize;
    goto LABEL_16;
  }
  ptr = this->_spWindowSizingPersistence.ptr_;
  GetPreferredLaunchWindowingMode = ptr->GetPreferredLaunchWindowingMode;
  if ( (char *)GetPreferredLaunchWindowingMode == (char *)DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode )
    PreferredLaunchWindowingMode = DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
                                     (DataPersistence::CDataPersistence *)ptr,
                                     spszAppId._pszStringData,
                                     &mode);
  else
    PreferredLaunchWindowingMode = GetPreferredLaunchWindowingMode(ptr, spszAppId._pszStringData, &mode);
  v9 = PreferredLaunchWindowingMode;
  if ( PreferredLaunchWindowingMode < 0 )
  {
    v15 = PreferredLaunchWindowingMode;
    v14 = 962;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v15);
    goto LABEL_7;
  }
  if ( mode == PLWM_PreferredLaunchViewSize )
  {
    OffsetRectFromSize = this->_spWindowSizingPersistence.ptr_->GetPreferredLaunchViewSize(
                           this->_spWindowSizingPersistence.ptr_,
                           spszAppId._pszStringData,
                           &preferredSize);
    v9 = OffsetRectFromSize;
    if ( OffsetRectFromSize < 0 )
    {
      v14 = 969;
      goto LABEL_15;
    }
    OffsetRectFromSize = CDesktopPositioner::_GetOffsetRectFromSize(
                           this,
                           pSourceRect,
                           pSourceRect,
                           preferredSize,
                           &rcDesired);
    v9 = OffsetRectFromSize;
    if ( OffsetRectFromSize < 0 )
    {
      v14 = 975;
      goto LABEL_15;
    }
    persistedPosition.ptr_ = 0LL;
    if ( IsRectEmpty(pSourceRect) )
    {
      v16 = this->_spPositionPersistence.ptr_;
      Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&persistedPosition);
      if ( v16->GetPosition(v16, spszAppId._pszStringData, &persistedPosition.ptr_) >= 0
        && persistedPosition.ptr_->GetRestoreRect(persistedPosition.ptr_, &persistedRect) >= 0
        && (int)CDesktopPositioner::_ConvertWorkAreaRectToScreenRect(v17, &persistedRect, &persistedScreenRect) >= 0 )
      {
        rcDesired.left = persistedScreenRect.left;
        rcDesired.top = persistedScreenRect.top;
        rcDesired.right = preferredSize.cx + persistedScreenRect.left;
        rcDesired.bottom = persistedScreenRect.top + preferredSize.cy;
      }
    }
    spPosition.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spPosition);
    fixed = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
              &spPosition.ptr_,
              &rcDesired);
    v9 = fixed;
    if ( fixed >= 0 )
    {
      fixed = CDesktopPositioner::_FixPosition(
                this,
                PreferredLaunch,
                (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase> *)spPosition.ptr_,
                ppPreferredPosition);
      v9 = fixed;
      if ( fixed >= 0 )
      {
        v9 = 0;
        goto LABEL_28;
      }
      v19 = 1000;
    }
    else
    {
      v19 = 999;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      fixed);
LABEL_28:
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spPosition);
    Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&persistedPosition);
    goto LABEL_7;
  }
  v9 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x3C6u,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    -2147023728);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  return v9;
}
