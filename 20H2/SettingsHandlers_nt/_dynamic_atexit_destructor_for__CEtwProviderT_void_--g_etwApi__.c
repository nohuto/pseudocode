/*
 * XREFs of _dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__ @ 0x18025EC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__()
{
  __int64 result; // rax

  result = 0LL;
  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_1803A8CC0 = 0LL;
  qword_1803A8CC8 = 0LL;
  qword_1803A8CD0 = 0LL;
  return result;
}
