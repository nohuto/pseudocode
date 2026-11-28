/*
 * XREFs of _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$0 @ 0x18034ADE8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor_0(
        __int64 a1,
        wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(a2 + 20);
}
