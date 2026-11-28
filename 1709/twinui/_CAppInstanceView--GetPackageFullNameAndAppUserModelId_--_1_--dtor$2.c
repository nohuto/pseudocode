/*
 * XREFs of _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$2 @ 0x18034B921
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor_2(
        __int64 a1,
        wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(a2 + 10);
}
