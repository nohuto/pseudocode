/*
 * XREFs of ?_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ @ 0x1800DC35C
 * Callers:
 *     ??1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ @ 0x1800DC2A8 (--1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$CWeakReference@VCAltTabViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DADE0 (-Get@-$CWeakReference@VCAltTabViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB6A0 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x1800DCDE0 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewControllerBase::_CommitDismissView(CMultitaskingViewControllerBase *this)
{
  ISwitchItem *ptr; // rdi
  bool dismiss; // bp
  bool animate; // si
  ISwitchItem *v5; // rcx
  WeakReference::CWeakReference<CAltTabViewHost> *v6; // rbx
  IAnimatedDismissableHost *v7; // rcx
  __int64 (__fastcall *Get)(WeakReference::CWeakReference<CAltTabViewHost> *, const _GUID *, void **); // rax
  int v9; // eax
  void (*DismissView)(void); // rax
  WeakReference::IWeakReference *v11; // rcx
  HRESULT v12; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewHost> spHost; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAnimatedDismissableHost> spAnimatedHost; // [rsp+48h] [rbp+10h] BYREF

  if ( !this->_pendingDismiss.dismiss )
    return;
  ptr = this->_pendingDismiss.spItemSwitchedTo.ptr_;
  dismiss = this->_pendingDismiss.dismiss;
  animate = this->_pendingDismiss.animate;
  if ( ptr )
    ptr->AddRef(ptr);
  *(_WORD *)&this->_pendingDismiss.dismiss = 0;
  v5 = this->_pendingDismiss.spItemSwitchedTo.ptr_;
  this->_pendingDismiss.spItemSwitchedTo.ptr_ = 0LL;
  if ( v5 )
    v5->Release(v5);
  spAnimatedHost.ptr_ = 0LL;
  if ( !animate )
    goto LABEL_7;
  v11 = this->_spHost.ptr_;
  if ( !v11 )
    goto LABEL_7;
  v12 = v11->Get(v11, &GUID_334ba746_d848_47e3_beb7_05c9254f34fc, (void **)&spAnimatedHost.ptr_);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x105u,
      "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
      v12);
LABEL_7:
    spHost.ptr_ = 0LL;
    if ( dismiss )
    {
      v6 = (WeakReference::CWeakReference<CAltTabViewHost> *)this->_spHost.ptr_;
      if ( v6 )
      {
        Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&spHost);
        Get = (__int64 (__fastcall *)(WeakReference::CWeakReference<CAltTabViewHost> *, const _GUID *, void **))v6->Get;
        v9 = Get == WeakReference::CWeakReference<CAltTabViewHost>::Get
           ? WeakReference::CWeakReference<CAltTabViewHost>::Get(
               v6,
               &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9,
               (void **)&spHost.ptr_)
           : Get(v6, &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9, (void **)&spHost.ptr_);
        if ( v9 >= 0 )
        {
          DismissView = (void (*)(void))spHost.ptr_->DismissView;
          if ( (char *)DismissView == (char *)CMultitaskingViewHostBase<IAltTabViewHost>::DismissView )
            CMultitaskingViewHostBase<IAltTabViewHost>::DismissView((CMultitaskingViewHostBase<IAltTabViewHost> *)spHost.ptr_);
          else
            DismissView();
        }
      }
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&spHost);
    goto LABEL_10;
  }
  spAnimatedHost.ptr_->AnimateDismissView(spAnimatedHost.ptr_, ptr);
LABEL_10:
  v7 = spAnimatedHost.ptr_;
  if ( spAnimatedHost.ptr_ )
  {
    spAnimatedHost.ptr_ = 0LL;
    v7->Release(v7);
  }
  if ( ptr )
    ptr->Release(ptr);
}
