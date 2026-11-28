/*
 * XREFs of _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$5 @ 0x1801B080B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor_5(
        __int64 a1,
        wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(a2 + 15);
}
