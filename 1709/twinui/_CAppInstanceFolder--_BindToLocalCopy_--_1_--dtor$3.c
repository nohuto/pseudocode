/*
 * XREFs of _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$3 @ 0x180344D81
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor_3(
        __int64 a1,
        wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(a2 + 8);
}
