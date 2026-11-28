/*
 * XREFs of ?_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z @ 0x180309944
 * Callers:
 *     ?get_Column@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180309C20 (-get_Column@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_Row@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180309FD0 (-get_Row@AccessibleElementBase@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E2C0 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z @ 0x180309A28 (-_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z.c)
 */

__int64 __fastcall AccessibleElementBase::_GetGridItemCoordinates(AccessibleElementBase *this, int *pRow, int *pCol)
{
  int Element; // ebx
  HRESULT v7; // eax
  unsigned __int64 col; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<ISwitchItemGrid> spGrid; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spItem; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int64 row; // [rsp+88h] [rbp+48h] BYREF

  if ( pRow )
    *pRow = 0;
  if ( pCol )
    *pCol = 0;
  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spItem);
  Element = AccessibleElementBase::_GetElement(this, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, (void **)&spItem.ptr_);
  if ( Element >= 0 )
  {
    spGrid.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGrid);
    Element = AccessibleElementBase::_GetParentGrid(this, &spGrid.ptr_);
    if ( Element >= 0 )
    {
      v7 = spGrid.ptr_->GetGridItemCoordinates(spGrid.ptr_, spItem.ptr_, &row, &col);
      Element = v7;
      if ( v7 >= 0 )
      {
        if ( pRow )
          *pRow = row;
        if ( pCol )
          *pCol = col;
        Element = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x301u,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          v7);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGrid);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spItem);
  return (unsigned int)Element;
}
