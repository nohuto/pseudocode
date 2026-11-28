/*
 * XREFs of sub_180105F0C @ 0x180105F0C
 * Callers:
 *     sub_1800FD040 @ 0x1800FD040 (sub_1800FD040.c)
 *     sub_1800FD9B8 @ 0x1800FD9B8 (sub_1800FD9B8.c)
 *     sub_180105E4C @ 0x180105E4C (sub_180105E4C.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180105F0C(_QWORD *a1)
{
  const void *v2; // rcx
  BOOL result; // eax
  void *v4; // rcx
  void *v5; // rcx

  v2 = (const void *)a1[3];
  if ( v2 )
    result = UnmapViewOfFile(v2);
  v4 = (void *)a1[2];
  if ( v4 )
    result = CloseHandle(v4);
  v5 = (void *)a1[1];
  if ( v5 != (void *)-1LL )
    result = CloseHandle(v5);
  a1[3] = 0LL;
  a1[2] = 0LL;
  a1[1] = -1LL;
  return result;
}
