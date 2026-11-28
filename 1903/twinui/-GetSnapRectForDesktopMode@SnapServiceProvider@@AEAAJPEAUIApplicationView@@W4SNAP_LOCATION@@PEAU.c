/*
 * XREFs of ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x1803BC9B0
 * Callers:
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803BCC74 (-HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18009A7E8 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1803BFCCC (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C0E5C (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 */

__int64 __fastcall SnapServiceProvider::GetSnapRectForDesktopMode(
        SnapServiceProvider *this,
        IApplicationView *appView,
        SNAP_LOCATION location,
        Geometry::CRect *rect)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  HRESULT Instance; // eax
  HRESULT v12; // eax
  const _GUID *v13; // r8
  HRESULT RectForRegion; // eax
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<ISnappedWindow> *v16; // rcx
  unsigned __int64 j; // rdi
  Microsoft::WRL::ComPtr<ISnappedWindow> *parray; // rcx
  unsigned __int64 i; // rbx
  CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > *rgSnappedWindows; // [rsp+20h] [rbp-99h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+40h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindow> target; // [rsp+48h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindowModel> windowModel; // [rsp+50h] [rbp-69h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > snappedWindows; // [rsp+58h] [rbp-61h] BYREF
  tagRECT snapRect; // [rsp+80h] [rbp-39h] BYREF
  tagRECT unused; // [rsp+90h] [rbp-29h] BYREF
  SnapLayoutHelpers::SMART_FILL_OUTPUT output; // [rsp+A0h] [rbp-19h] BYREF
  void *retaddr; // [rsp+118h] [rbp+5Fh]

  *rect = 0LL;
  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v8 = appView->GetMonitor(appView, (IImmersiveMonitor **)&monitor);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( location == SL_MAXIMIZE )
    {
      v8 = monitor.ptr_->GetWorkArea(monitor.ptr_, rect);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 177;
        goto LABEL_6;
      }
LABEL_27:
      v9 = 0;
      goto LABEL_28;
    }
    windowModel.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowModel);
    Instance = CSnappedWindowModel_CreateInstance(
                 appView,
                 this->m_viewCollection.ptr_,
                 this->m_monitorManager.ptr_,
                 Service,
                 (const _GUID *)rgSnappedWindows,
                 (void **)&windowModel.ptr_);
    v9 = Instance;
    if ( Instance >= 0 )
    {
      memset(&snappedWindows, 0, sizeof(snappedWindows));
      v12 = windowModel.ptr_->GetSnappedWindowsOnMonitor(windowModel.ptr_, monitor.ptr_, Service, &snappedWindows);
      v9 = v12;
      if ( v12 >= 0 )
      {
        target.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&target);
        RectForRegion = CSnappedWindow::s_CreateInstance(monitor.ptr_, appView, v13, (void **)&target.ptr_);
        v9 = RectForRegion;
        if ( RectForRegion >= 0 )
        {
          memset(&output.rcDefaultSnapRect, 0, 32);
          RectForRegion = SnapLayoutHelpers::GetRectForRegion(
                            (SnapRegion)(location != SL_SNAP_LEFT ? UseSetErrorInfo : SuppressSetErrorInfo),
                            target.ptr_,
                            None,
                            monitor.ptr_,
                            &snappedWindows,
                            &snapRect,
                            &unused,
                            &output);
          v9 = RectForRegion;
          if ( RectForRegion >= 0 )
          {
            *(tagRECT *)rect = snapRect;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&target);
            parray = snappedWindows._parray;
            if ( snappedWindows._parray )
            {
              for ( i = 0LL; i < snappedWindows._celem; ++i )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parray[i]);
                parray = snappedWindows._parray;
              }
              CoTaskMemFree(parray);
              snappedWindows._parray = 0LL;
            }
            snappedWindows._celem = 0LL;
            snappedWindows._celemCapacity = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowModel);
            goto LABEL_27;
          }
          v15 = 199;
        }
        else
        {
          v15 = 195;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          RectForRegion);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&target);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xC0u,
          "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          v12);
      }
      v16 = snappedWindows._parray;
      if ( snappedWindows._parray )
      {
        for ( j = 0LL; j < snappedWindows._celem; ++j )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v16[j]);
          v16 = snappedWindows._parray;
        }
        CoTaskMemFree(v16);
        snappedWindows._parray = 0LL;
      }
      snappedWindows._celem = 0LL;
      snappedWindows._celemCapacity = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xBDu,
        "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowModel);
    goto LABEL_28;
  }
  v10 = 173;
LABEL_6:
  wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v8);
LABEL_28:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v9;
}
