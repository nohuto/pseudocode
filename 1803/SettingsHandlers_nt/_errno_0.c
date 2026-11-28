/*
 * XREFs of _errno_0 @ 0x18001944D
 * Callers:
 *     _recalloc @ 0x1800190C0 (_recalloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int *__cdecl errno_0()
{
  return _errno();
}
