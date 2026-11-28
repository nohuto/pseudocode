/*
 * XREFs of ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E2C0
 * Callers:
 *     ?GetPropertyValue@AccessibleElementBase@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1800BF960 (-GetPropertyValue@AccessibleElementBase@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?ElementProviderFromPoint@AccessibleElementBase@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z @ 0x180309030 (-ElementProviderFromPoint@AccessibleElementBase@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z.c)
 *     ?GetItem@AccessibleElementBase@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z @ 0x180309190 (-GetItem@AccessibleElementBase@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?GetSelection@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180309270 (-GetSelection@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?Invoke@AccessibleElementBase@@UEAAJXZ @ 0x180309420 (-Invoke@AccessibleElementBase@@UEAAJXZ.c)
 *     ?Scroll@AccessibleElementBase@@UEAAJW4ScrollAmount@@0@Z @ 0x180309540 (-Scroll@AccessibleElementBase@@UEAAJW4ScrollAmount@@0@Z.c)
 *     ?ScrollIntoView@AccessibleElementBase@@UEAAJXZ @ 0x180309630 (-ScrollIntoView@AccessibleElementBase@@UEAAJXZ.c)
 *     ?Select@AccessibleElementBase@@UEAAJXZ @ 0x1803096D0 (-Select@AccessibleElementBase@@UEAAJXZ.c)
 *     ?SetFocus@AccessibleElementBase@@UEAAJXZ @ 0x180309750 (-SetFocus@AccessibleElementBase@@UEAAJXZ.c)
 *     ?SetScrollPercent@AccessibleElementBase@@UEAAJNN@Z @ 0x180309800 (-SetScrollPercent@AccessibleElementBase@@UEAAJNN@Z.c)
 *     ?ShowContextMenu@AccessibleElementBase@@UEAAJXZ @ 0x180309890 (-ShowContextMenu@AccessibleElementBase@@UEAAJXZ.c)
 *     ?_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z @ 0x180309944 (-_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z.c)
 *     ?_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z @ 0x180309A28 (-_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z.c)
 *     ?_GetParentScrollViewer@AccessibleElementBase@@IEAAJPEAPEAUIScrollViewer@@@Z @ 0x180309B44 (-_GetParentScrollViewer@AccessibleElementBase@@IEAAJPEAPEAUIScrollViewer@@@Z.c)
 *     ?get_ColumnCount@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180309C30 (-get_ColumnCount@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_HorizontalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z @ 0x180309D70 (-get_HorizontalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z.c)
 *     ?get_HorizontalViewSize@AccessibleElementBase@@UEAAJPEAN@Z @ 0x180309E20 (-get_HorizontalViewSize@AccessibleElementBase@@UEAAJPEAN@Z.c)
 *     ?get_HorizontallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180309ED0 (-get_HorizontallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_IsSelected@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180309F60 (-get_IsSelected@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_RowCount@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180309FE0 (-get_RowCount@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_SelectionContainer@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x18030A050 (-get_SelectionContainer@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?get_VerticalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z @ 0x18030A120 (-get_VerticalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z.c)
 *     ?get_VerticalViewSize@AccessibleElementBase@@UEAAJPEAN@Z @ 0x18030A1D0 (-get_VerticalViewSize@AccessibleElementBase@@UEAAJPEAN@Z.c)
 *     ?get_VerticallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z @ 0x18030A280 (-get_VerticallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AccessibleElementBase::_GetElement(AccessibleElementBase *this, const _GUID *riid, void **ppv)
{
  unsigned int v3; // ebx

  v3 = 0;
  *ppv = 0LL;
  if ( ((int (__fastcall *)(WeakReference::IWeakReference *, const _GUID *))this->_weakElement.ptr_->Get)(
         this->_weakElement.ptr_,
         riid) < 0 )
    return (unsigned int)-2147220991;
  return v3;
}
