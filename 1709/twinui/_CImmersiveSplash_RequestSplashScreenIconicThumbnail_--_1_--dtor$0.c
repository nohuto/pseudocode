/*
 * XREFs of _CImmersiveSplash_RequestSplashScreenIconicThumbnail_::_1_::dtor$0 @ 0x18040C9AE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveSplash_RequestSplashScreenIconicThumbnail_::_1_::dtor_0(
        __int64 a1,
        wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(a2 + 12);
}
