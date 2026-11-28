/*
 * XREFs of ?_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800149D8
 * Callers:
 *     ?CheckpointPosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180014B20 (-CheckpointPosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ControlLost@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x1803E3FA0 (-ControlLost@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown.c)
 * Callees:
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180007EA0 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 *     ??A?$map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@6@@std@@QEAAAEAV?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@$$QEAV?$ComPtr@UIApplicationView@@@34@@Z @ 0x180008F9C (--A-$map@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$ComPtr@UIOcclusionBasedApplicationViewP.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18001497C (-_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedA.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C3C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1800AB2EC (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_PersistPosition(CDesktopPositioner *this, IApplicationView *pView)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  CDesktopPositioner *v6; // rcx
  int FullPositionSnapshot; // eax
  IAppLayoutItem **v8; // rsi
  IOcclusionBasedApplicationViewPosition *ptr; // rbx
  IApplicationPositionPersistence *v10; // rcx
  __int64 (__fastcall *SetPosition)(DataPersistence::CDataPersistence *, const wchar_t *, DataPersistence::CDataPersistence *); // rax
  int v12; // eax
  HRESULT v14; // r9d
  unsigned int v15; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> spPhysicalPosition; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v19; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v20; // [rsp+88h] [rbp+48h] BYREF

  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  v4 = pView->GetAppUserModelId(pView, (wchar_t **)&spszAppId);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x60Au,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v4);
    goto LABEL_11;
  }
  spPhysicalPosition.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&spPhysicalPosition);
  FullPositionSnapshot = CDesktopPositioner::_GetFullPositionSnapshot(v6, pView, &spPhysicalPosition.ptr_);
  v5 = FullPositionSnapshot;
  if ( FullPositionSnapshot < 0 )
  {
    v14 = FullPositionSnapshot;
    v15 = 1552;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v14);
    goto LABEL_10;
  }
  v20.ptr_ = (IAppLayoutItem *)pView;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v20);
  v8 = (IAppLayoutItem **)std::map<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>::operator[](
                            &this->_positionCache,
                            (std::pair<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> > *)&v20);
  ptr = spPhysicalPosition.ptr_;
  if ( *v8 != (IAppLayoutItem *)spPhysicalPosition.ptr_ )
  {
    v19.ptr_ = (IAppLayoutItem *)spPhysicalPosition.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v19);
    v19.ptr_ = *v8;
    *v8 = (IAppLayoutItem *)ptr;
    Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *)&v19);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v20);
  if ( ApplicationViewHelpers::CanMaximizeView(pView) )
  {
    v10 = this->_spPositionPersistence.ptr_;
    SetPosition = (__int64 (__fastcall *)(DataPersistence::CDataPersistence *, const wchar_t *, DataPersistence::CDataPersistence *))v10->SetPosition;
    v12 = SetPosition == DataPersistence::CDataPersistence::SetPosition
        ? DataPersistence::CDataPersistence::SetPosition(
            (DataPersistence::CDataPersistence *)v10,
            spszAppId._pszStringData,
            (DataPersistence::CDataPersistence *)ptr)
        : SetPosition(
            (DataPersistence::CDataPersistence *)v10,
            spszAppId._pszStringData,
            (DataPersistence::CDataPersistence *)ptr);
    v5 = v12;
    if ( v12 < 0 )
    {
      v14 = v12;
      v15 = 1566;
      goto LABEL_16;
    }
  }
  v5 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&spPhysicalPosition);
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  return v5;
}
