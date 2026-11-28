/*
 * XREFs of unknown_libname_860 @ 0x180300DD4
 * Callers:
 *     sub_18030D41C @ 0x18030D41C (sub_18030D41C.c)
 *     sub_180310140 @ 0x180310140 (sub_180310140.c)
 * Callees:
 *     sub_180302C40 @ 0x180302C40 (sub_180302C40.c)
 */

// Microsoft VisualC 64bit universal runtime
__int64 __fastcall unknown_libname_860(void **a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = sub_180302C40(v2);
    *a1 = 0LL;
  }
  return result;
}
