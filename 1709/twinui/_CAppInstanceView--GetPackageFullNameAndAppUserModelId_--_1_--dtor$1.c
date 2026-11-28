/*
 * XREFs of _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$1 @ 0x18034B915
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor_1(
        __int64 a1,
        wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(a2 + 11);
}
