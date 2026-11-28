/*
 * XREFs of sub_180445298 @ 0x180445298
 * Callers:
 *     sub_180440840 @ 0x180440840 (sub_180440840.c)
 *     sub_180483460 @ 0x180483460 (sub_180483460.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180445298(void **a1)
{
  void *v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CloseHandle(v1);
  }
  return result;
}
