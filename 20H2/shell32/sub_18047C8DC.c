/*
 * XREFs of sub_18047C8DC @ 0x18047C8DC
 * Callers:
 *     sub_18047C1D8 @ 0x18047C1D8 (sub_18047C1D8.c)
 *     sub_18047C254 @ 0x18047C254 (sub_18047C254.c)
 *     sub_18047C400 @ 0x18047C400 (sub_18047C400.c)
 *     sub_18047CA04 @ 0x18047CA04 (sub_18047CA04.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18047C8DC(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    result = CloseHandle(v2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
