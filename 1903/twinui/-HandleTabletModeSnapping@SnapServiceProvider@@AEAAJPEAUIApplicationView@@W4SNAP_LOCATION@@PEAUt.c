/*
 * XREFs of ?HandleTabletModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUtagRECT@@@Z @ 0x1803BCDC8
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803BD180 (-SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapServiceProvider::HandleTabletModeSnapping(
        SnapServiceProvider *this,
        IApplicationView *appView,
        SNAP_LOCATION location,
        tagRECT *rect)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v11; // eax
  ITabletModePositioner *v12; // rbx
  HRESULT v13; // eax
  unsigned int v14; // edx
  ITabletModePositioner *v15; // rbx
  HRESULT v16; // eax
  unsigned int v17; // edx
  __int64 v18; // r8
  HRESULT v19; // eax
  IAppLayoutOperation *v20; // rbx
  HRESULT v21; // eax
  IAppLayout *v22; // rbx
  HRESULT v23; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> viewItem; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<ITabletModePositioner> positioner; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> layout; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperation> layoutOp; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+50h] [rbp-10h] BYREF
  tagPOINT origin; // [rsp+58h] [rbp-8h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IWindowArrangementOperation> arrangeOp; // [rsp+88h] [rbp+28h] BYREF

  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v8 = appView->GetMonitor(appView, (IImmersiveMonitor **)&monitor);
  v9 = v8;
  if ( v8 >= 0 )
  {
    origin = 0LL;
    positioner.ptr_ = 0LL;
    ptr = this->m_monitorManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&positioner);
    v11 = ptr->QueryServiceFromPoint(
            ptr,
            &origin,
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            (void **)&positioner.ptr_);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Cu,
        "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        v11);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&positioner);
      goto LABEL_35;
    }
    arrangeOp.ptr_ = 0LL;
    v12 = positioner.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&arrangeOp);
    v13 = v12->InitLayoutOperation(
            v12,
            &CLSID_WindowArrangementOperation,
            &GUID_83266822_9e63_4b62_a1b4_75b389df3388,
            (void **)&arrangeOp.ptr_);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 127;
LABEL_32:
      wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v13);
      goto LABEL_33;
    }
    if ( location == SL_MAXIMIZE )
    {
      v13 = arrangeOp.ptr_->ArrangeView(arrangeOp.ptr_, appView, AA_MAXIMIZE);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 131;
        goto LABEL_32;
      }
      goto LABEL_20;
    }
    viewItem.ptr_ = 0LL;
    v15 = positioner.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewItem);
    v16 = v15->GetAppLayout(v15, (IAppLayout **)&viewItem);
    v9 = v16;
    if ( v16 >= 0 )
    {
      if ( ((unsigned int (__fastcall *)(IAppLayoutItem *, __int64))viewItem.ptr_->GetMinWidthSafe)(viewItem.ptr_, 1LL) != 2
        || ((unsigned int (__fastcall *)(IAppLayoutItem *, IApplicationView *))viewItem.ptr_->__vftable[1].GetMinWidthSafe)(
             viewItem.ptr_,
             appView) )
      {
        v18 = (unsigned int)(location != SL_SNAP_LEFT) + 1;
      }
      else
      {
        v18 = (unsigned int)(location != SL_SNAP_LEFT) + 3;
      }
      v16 = arrangeOp.ptr_->ArrangeView(arrangeOp.ptr_, appView, (ARRANGEMENT_ACTION)v18);
      v9 = v16;
      if ( v16 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewItem);
LABEL_20:
        if ( rect )
        {
          layoutOp.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&layoutOp);
          v19 = arrangeOp.ptr_->QueryInterface(
                  arrangeOp.ptr_,
                  &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
                  (void **)&layoutOp);
          v9 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x9Au,
              "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
              v19);
LABEL_28:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&layoutOp);
            goto LABEL_33;
          }
          layout.ptr_ = 0LL;
          v20 = layoutOp.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&layout);
          v21 = v20->GetNewAppLayout(v20, &layout.ptr_);
          v9 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x9Du,
              "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
              v21);
LABEL_27:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&layout);
            goto LABEL_28;
          }
          viewItem.ptr_ = 0LL;
          v22 = layout.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewItem);
          v23 = v22->FindViewItem(v22, appView, &viewItem.ptr_, 0LL);
          v9 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0xA0u,
              "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
              v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewItem);
            goto LABEL_27;
          }
          viewItem.ptr_->GetRect(viewItem.ptr_, ALRT_LAYOUT, rect);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewItem);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&layout);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&layoutOp);
        }
        v13 = positioner.ptr_->ApplyLayoutOperation(positioner.ptr_, arrangeOp.ptr_);
        v9 = v13;
        if ( v13 < 0 )
        {
          v14 = 165;
          goto LABEL_32;
        }
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&arrangeOp);
        goto LABEL_34;
      }
      v17 = 148;
    }
    else
    {
      v17 = 136;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v17, "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewItem);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x78u, "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v8);
LABEL_35:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v9;
}
