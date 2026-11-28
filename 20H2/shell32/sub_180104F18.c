/*
 * XREFs of sub_180104F18 @ 0x180104F18
 * Callers:
 *     sub_180104BF0 @ 0x180104BF0 (sub_180104BF0.c)
 *     sub_18025CFA0 @ 0x18025CFA0 (sub_18025CFA0.c)
 *     SHELL32_SHUICommandFromGUID @ 0x180267900 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_180104F18(_QWORD *a1)
{
  __int64 *v1; // r8
  __int64 v2; // r9
  __int64 *v3; // r10
  __int64 v4; // rax

  v1 = 0LL;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 0xD )
      break;
    v3 = &off_1805A3D40[12 * v2];
    v4 = *(_QWORD *)*v3 - *a1;
    if ( !v4 )
      v4 = *(_QWORD *)(*v3 + 8) - a1[1];
    if ( !v4 )
      v1 = &off_1805A3D40[12 * v2];
    v2 = (unsigned int)(v2 + 1);
  }
  while ( !v1 );
  return v1;
}
