/*
 * XREFs of _dynamic_atexit_destructor_for__g_spszError__ @ 0x1800DEB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_spszError__()
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&g_spszError);
}
