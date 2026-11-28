/*
 * XREFs of sub_180430634 @ 0x180430634
 * Callers:
 *     sub_18042CF0C @ 0x18042CF0C (sub_18042CF0C.c)
 *     sub_18042F210 @ 0x18042F210 (sub_18042F210.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_18042F530 @ 0x18042F530 (sub_18042F530.c)
 */

__int64 __fastcall sub_180430634(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), int a3)
{
  int *v3; // rax
  unsigned int v4; // ebx
  int v8; // esi
  int v9; // edi
  _QWORD *v10; // rax

  v3 = *(int **)(a1 + 16);
  v4 = -1;
  if ( v3 )
    v8 = *v3;
  else
    v8 = 0;
  v9 = 0;
  do
  {
    if ( v9 >= v8 )
      break;
    v10 = (_QWORD *)sub_1800A0920(*(_QWORD *)(a1 + 16), v9);
    if ( (unsigned int)sub_18042F530(v10, a2, a3) )
      v4 = v9;
    ++v9;
  }
  while ( v4 == -1 );
  return v4;
}
