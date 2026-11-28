/*
 * XREFs of _GetPathFromLinkFile_::_1_::dtor$2 @ 0x18047E872
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall GetPathFromLinkFile_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>((HLOCAL *)(a2 + 96));
}
