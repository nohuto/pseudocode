/*
 * XREFs of ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1802B8F80
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18000AE40 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x18008739C (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x1800A525C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::OnDPIChanged(struct _IMAGELIST **this)
{
  wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,0,std::nullptr_t>>::reset(
    this + 34,
    0LL);
  CIconListControl::CalculateSize((HWND *)this - 9);
  CIconListControl::LoadImagelists((CIconListControl *)(this - 9));
  return CPropertyControlBase::OnDPIChanged((CPropertyControlBase *)this);
}
