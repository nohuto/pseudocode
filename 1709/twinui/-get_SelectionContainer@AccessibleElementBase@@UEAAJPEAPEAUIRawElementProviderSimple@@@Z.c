/*
 * XREFs of ?get_SelectionContainer@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x18030A050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E2C0 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::get_SelectionContainer(
        AccessibleElementBase *this,
        IRawElementProviderSimple **pResult)
{
  int Element; // ebx
  unsigned int v5; // edx
  HRESULT v6; // r9d
  int v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spParent; // [rsp+38h] [rbp+10h] BYREF

  *pResult = 0LL;
  spElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 40),
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              (void **)&spElement.ptr_);
  if ( Element >= 0 )
  {
    spElement.ptr_->GetParent(spElement.ptr_, &spParent);
    if ( spParent.ptr_ )
    {
      v7 = spParent.ptr_->GetAccessibleObject(
             spParent.ptr_,
             &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
             (void **)pResult);
      Element = v7;
      if ( v7 >= 0 )
      {
LABEL_7:
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spParent);
        goto LABEL_8;
      }
      v6 = v7;
      v5 = 438;
    }
    else
    {
      Element = -2147220991;
      v5 = 436;
      v6 = -2147220991;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v6);
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  return (unsigned int)Element;
}
