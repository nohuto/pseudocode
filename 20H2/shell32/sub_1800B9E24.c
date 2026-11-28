/*
 * XREFs of sub_1800B9E24 @ 0x1800B9E24
 * Callers:
 *     sub_1800245C0 @ 0x1800245C0 (sub_1800245C0.c)
 *     sub_1800B9DC0 @ 0x1800B9DC0 (sub_1800B9DC0.c)
 *     sub_18022FEA0 @ 0x18022FEA0 (sub_18022FEA0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1800B9E24(int *a1, _QWORD *a2)
{
  int v2; // edi
  int v3; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v2 = *a1;
  v3 = 0;
  if ( *a1 <= 0 )
    return 0LL;
  while ( 1 )
  {
    v7 = (_QWORD *)sub_1800A0920((__int64)a1, v3);
    v8 = *a2 - *v7;
    if ( !v8 )
      v8 = a2[1] - v7[1];
    if ( !v8 )
      break;
    if ( ++v3 >= v2 )
      return 0LL;
  }
  return 1LL;
}
