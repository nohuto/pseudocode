/*
 * XREFs of ?SetFocus@AccessibleElementBase@@UEAAJXZ @ 0x180309750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E2C0 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::SetFocus(AccessibleElementBase *this)
{
  int Element; // ebx
  _BOOL8 v3; // rdx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spParent; // [rsp+38h] [rbp+10h] BYREF

  spElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 8),
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              (void **)&spElement.ptr_);
  if ( Element >= 0 )
  {
    spElement.ptr_->GetParent(spElement.ptr_, &spParent);
    if ( spParent.ptr_ )
    {
      spParent.ptr_->SetChildFocus(spParent.ptr_, spElement.ptr_);
    }
    else
    {
      LOBYTE(v3) = 1;
      spElement.ptr_->SetFocused(spElement.ptr_, v3);
    }
    Element = 0;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spParent);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  return (unsigned int)Element;
}
