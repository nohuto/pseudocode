/*
 * XREFs of ?ShouldForceItemVisible@AllUpViewDismissalAnimationCoordinator@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x1802F89E0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall AllUpViewDismissalAnimationCoordinator::ShouldForceItemVisible(
        AllUpViewDismissalAnimationCoordinator *this,
        ISwitchItemElement *switchItem)
{
  char v2; // bl
  ISwitchItem *ptr; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> **v4; // rax
  bool v5; // di
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(v8) = 0;
  v5 = 0;
  if ( !this->m_isTabletMode )
  {
    ptr = this->m_itemSwitchedTo.ptr_;
    if ( ptr )
    {
      v4 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> **)switchItem->GetSwitchItem(switchItem, &v8);
      v2 = 1;
      if ( (unsigned int)SHIsSameObject_4(
                           *v4,
                           (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)ptr) )
        v5 = 1;
    }
  }
  if ( (v2 & 1) != 0 )
  {
    v6 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v5;
}
