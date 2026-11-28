/*
 * XREFs of sub_1800AECE4 @ 0x1800AECE4
 * Callers:
 *     sub_1800AE818 @ 0x1800AE818 (sub_1800AE818.c)
 *     sub_1800AEB7C @ 0x1800AEB7C (sub_1800AEB7C.c)
 *     sub_1803CF818 @ 0x1803CF818 (sub_1803CF818.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1800AECE4(__int64 a1, _QWORD *a2, int a3)
{
  unsigned int v3; // edi
  int i; // ebx
  _DWORD *v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax

  v3 = -1;
  for ( i = 0; ; ++i )
  {
    v8 = *(_DWORD **)(a1 + 120);
    v9 = v8 ? *v8 : 0;
    if ( i >= v9 )
      break;
    v10 = sub_1800A0920((__int64)v8, i);
    v11 = *a2 - *(_QWORD *)v10;
    if ( !v11 )
      v11 = a2[1] - *(_QWORD *)(v10 + 8);
    if ( !v11 && a3 == *(_DWORD *)(v10 + 16) )
      return (unsigned int)i;
  }
  return v3;
}
