/*
 * XREFs of ?NotifyAppLayoutChanged@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18041EBD4
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x18041B1FC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::NotifyAppLayoutChanged(
        TabletModePositioner *this,
        IAppLayoutOperation *layoutOperation)
{
  int Service; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // edx
  ITabletModePositionerManagerPriv *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> ourMonitor; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITabletModePositionerManagerPriv> tabletModePositionerManagerPrivate; // [rsp+40h] [rbp+18h] BYREF

  tabletModePositionerManagerPrivate.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              &GUID_2010122c_468a_480f_8cd1_b85e76f5882e,
              (void **)&tabletModePositionerManagerPrivate.ptr_);
  v5 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8DBu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      Service);
    goto LABEL_10;
  }
  ourMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ourMonitor);
  v6 = IUnknown_QueryService(
         this->_spunkSite.ptr_,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         (void **)&ourMonitor.ptr_);
  v5 = v6;
  if ( v6 >= 0 )
  {
    v6 = tabletModePositionerManagerPrivate.ptr_->PerMonitorPositionerLayoutChanged(
           tabletModePositionerManagerPrivate.ptr_,
           ourMonitor.ptr_,
           layoutOperation);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v7 = 2272;
  }
  else
  {
    v7 = 2270;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    v6);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ourMonitor);
LABEL_10:
  ptr = tabletModePositionerManagerPrivate.ptr_;
  if ( tabletModePositionerManagerPrivate.ptr_ )
  {
    tabletModePositionerManagerPrivate.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v5;
}
