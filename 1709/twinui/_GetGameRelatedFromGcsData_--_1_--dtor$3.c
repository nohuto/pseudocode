/*
 * XREFs of _GetGameRelatedFromGcsData_::_1_::dtor$3 @ 0x1800F6E96
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetGameRelatedFromGcsData_::_1_::dtor_3(
        __int64 a1,
        wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(a2 + 5);
}
