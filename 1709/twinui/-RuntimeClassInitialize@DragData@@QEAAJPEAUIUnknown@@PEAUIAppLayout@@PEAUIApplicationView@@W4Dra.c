/*
 * XREFs of ?RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1804365AC
 * Callers:
 *     ??$MakeAndInitialize@VDragData@@V1@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Details@WRL@Microsoft@@YAJPEAPEAVDragData@@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x180435AAC (--$MakeAndInitialize@VDragData@@V1@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x180436130 (-InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z.c)
 */

__int64 __fastcall DragData::RuntimeClassInitialize(
        DragData *this,
        CPenWorkspaceExperienceManager *site,
        IAppLayoutItem *appLayout,
        IAppLayoutItem *dragView,
        WindowArrangementViewDragData::DragDataFlags flags)
{
  int Service; // eax
  unsigned int v10; // ebx
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  int v14; // eax
  WindowArrangementViewDragData::DragDataFlags v15; // edx
  HRESULT inited; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> primaryMonitor; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spunkSite, site);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_appLayout,
    appLayout);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->m_dragView, dragView);
  monitorManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  Service = IUnknown_QueryService(
              site,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&monitorManager.ptr_);
  v10 = Service;
  if ( Service >= 0 )
  {
    primaryMonitor.ptr_ = 0LL;
    ptr = monitorManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
    v12 = ptr->QueryService(
            ptr,
            0LL,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            (void **)&primaryMonitor.ptr_);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v12 = primaryMonitor.ptr_->GetDisplayRect(primaryMonitor.ptr_, &this->m_rectMonitor);
      v10 = v12;
      if ( v12 >= 0 )
      {
        this->m_heightMaximizeRegion = MulDiv(this->m_rectMonitor.bottom - this->m_rectMonitor.top, 15, 100);
        this->m_heightCloseRegion = MulDiv(this->m_rectMonitor.bottom - this->m_rectMonitor.top, 10, 100);
        v14 = MulDiv(this->m_rectMonitor.right - this->m_rectMonitor.left, 33, 100);
        v15 = flags;
        this->m_widthSnapRegion = v14;
        inited = DragData::InitDropTargets(this, v15);
        v10 = inited;
        if ( inited < 0 )
          wil::details::in1diag3::Return_Hr(retaddr, 0x67u, "shell\\twinui\\tabletmode\\lib\\dragdata.cpp", inited);
        goto LABEL_10;
      }
      v13 = 97;
    }
    else
    {
      v13 = 95;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v13, "shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v12);
LABEL_10:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Cu, "shell\\twinui\\tabletmode\\lib\\dragdata.cpp", Service);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  return v10;
}
