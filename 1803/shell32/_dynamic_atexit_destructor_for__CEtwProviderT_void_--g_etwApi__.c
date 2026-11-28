/*
 * XREFs of _dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__ @ 0x1800FA990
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
  xmmword_1805FC730 = 0uLL;
  qword_1805FC740 = 0LL;
  return result;
}
