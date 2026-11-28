/*
 * XREFs of sub_1800D71A8 @ 0x1800D71A8
 * Callers:
 *     sub_1800D67D0 @ 0x1800D67D0 (sub_1800D67D0.c)
 *     sub_1800D7148 @ 0x1800D7148 (sub_1800D7148.c)
 *     sub_1802220F4 @ 0x1802220F4 (sub_1802220F4.c)
 *     sub_180239368 @ 0x180239368 (sub_180239368.c)
 *     sub_180395F14 @ 0x180395F14 (sub_180395F14.c)
 *     sub_1803FC2FC @ 0x1803FC2FC (sub_1803FC2FC.c)
 *     sub_180427F1C @ 0x180427F1C (sub_180427F1C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800D720C @ 0x1800D720C (sub_1800D720C.c)
 */

__int64 __fastcall sub_1800D71A8(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  HANDLE v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx

  v5 = OpenMutexW(0x100001u, 0, a2);
  v8 = 0;
  if ( !v5 )
    v5 = (HANDLE)sub_1800D720C(v7, v6, a2);
  *a3 = v5;
  if ( !v5 )
    return (unsigned int)sub_180036360();
  return v8;
}
