/*
 * XREFs of unknown_libname_857 @ 0x18011FA1C
 * Callers:
 *     unknown_libname_8 @ 0x18011EB8C (unknown_libname_8.c)
 *     unknown_libname_9 @ 0x18011EC30 (unknown_libname_9.c)
 *     unknown_libname_10 @ 0x18011ECD4 (unknown_libname_10.c)
 *     unknown_libname_117 @ 0x1801DB988 (unknown_libname_117.c)
 * Callees:
 *     CloseHandle @ 0x180112D03 (CloseHandle.c)
 */

// Microsoft VisualC 64bit universal runtime
BOOL __fastcall unknown_libname_857(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
