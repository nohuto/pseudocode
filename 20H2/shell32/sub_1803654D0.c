/*
 * XREFs of sub_1803654D0 @ 0x1803654D0
 * Callers:
 *     sub_18035BBA0 @ 0x18035BBA0 (sub_18035BBA0.c)
 *     sub_18035BCA4 @ 0x18035BCA4 (sub_18035BCA4.c)
 *     sub_180360A20 @ 0x180360A20 (sub_180360A20.c)
 *     sub_180361120 @ 0x180361120 (sub_180361120.c)
 *     sub_180361200 @ 0x180361200 (sub_180361200.c)
 *     sub_180361260 @ 0x180361260 (sub_180361260.c)
 *     sub_1803620F0 @ 0x1803620F0 (sub_1803620F0.c)
 *     sub_180363540 @ 0x180363540 (sub_180363540.c)
 *     sub_180364358 @ 0x180364358 (sub_180364358.c)
 *     sub_1803655D8 @ 0x1803655D8 (sub_1803655D8.c)
 *     sub_180365CE0 @ 0x180365CE0 (sub_180365CE0.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 *     sub_1803668D8 @ 0x1803668D8 (sub_1803668D8.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1803657BC @ 0x1803657BC (sub_1803657BC.c)
 *     sub_180365DAC @ 0x180365DAC (sub_180365DAC.c)
 */

__int64 __fastcall sub_1803654D0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        _WORD *a5,
        __int64 *a6,
        _QWORD *a7)
{
  _WORD *v10; // rdi
  __int64 *v11; // r15
  _QWORD *v12; // rsi
  __int64 result; // rax
  _WORD *v14; // rbx
  int v15; // ecx
  __int16 v16; // cx
  __int64 v17; // rdx

  if ( a4 )
    *a4 = -1;
  v10 = a5;
  if ( a5 )
    *a5 = 0;
  v11 = a6;
  if ( a6 )
    *a6 = 0LL;
  v12 = a7;
  if ( a7 )
    *a7 = 0LL;
  result = sub_1803657BC(a2, a3, &a5);
  if ( (int)result >= 0 )
  {
    v14 = a5;
    if ( a4 )
    {
      if ( *(_DWORD *)(a2 + 8) < 4u )
        v15 = *(_DWORD *)a5;
      else
        v15 = (unsigned __int16)a5[1];
      *a4 = v15;
    }
    else if ( !v12 && !v10 )
    {
LABEL_28:
      if ( (int)result >= 0 )
      {
        if ( v11 )
          return sub_1800A91C4(v14 + 2, v11);
      }
      return result;
    }
    if ( v10 )
    {
      if ( *(_DWORD *)(a2 + 8) < 4u )
        v16 = 0;
      else
        v16 = *v14;
      *v10 = v16;
    }
    if ( v12 )
    {
      if ( *(_DWORD *)(a2 + 8) < 4u )
        v17 = *(unsigned int *)v14;
      else
        v17 = (unsigned __int16)v14[1];
      result = sub_180365DAC(a1, v17, v12);
    }
    goto LABEL_28;
  }
  return result;
}
