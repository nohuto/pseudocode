/*
 * XREFs of _IsDirectoryBackground_::_1_::dtor$0 @ 0x18013B9F8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsDirectoryBackground_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(a2 + 56);
}
