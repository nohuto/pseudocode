/*
 * XREFs of unknown_libname_859 @ 0x1801DCEC0
 * Callers:
 *     sub_18011F5C6 @ 0x18011F5C6 (sub_18011F5C6.c)
 *     sub_18011F68A @ 0x18011F68A (sub_18011F68A.c)
 *     sub_18011F74E @ 0x18011F74E (sub_18011F74E.c)
 *     sub_1801DCAED @ 0x1801DCAED (sub_1801DCAED.c)
 * Callees:
 *     CloseHandle @ 0x180112D03 (CloseHandle.c)
 */

// Microsoft VisualC 64bit universal runtime
BOOL __fastcall unknown_libname_859(void **a1)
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
