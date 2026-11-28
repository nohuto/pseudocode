/*
 * XREFs of sub_180043870 @ 0x180043870
 * Callers:
 *     sub_18004399C @ 0x18004399C (sub_18004399C.c)
 * Callees:
 *     sub_1800438F4 @ 0x1800438F4 (sub_1800438F4.c)
 */

__int64 __fastcall sub_180043870(__int64 a1)
{
  __int64 result; // rax
  _WORD *v3; // rdx
  __int64 v4; // r8
  __int16 v5; // ax
  _WORD *v6; // rax

  result = sub_1800438F4();
  if ( (int)result >= 0 )
  {
    v3 = (_WORD *)(a1 + 104);
    v4 = 260LL;
    do
    {
      if ( v4 == -2147483386 )
        break;
      v5 = *(_WORD *)((char *)v3 + (_QWORD)&aUemeCtlcuacoun[-52] - a1);
      if ( !v5 )
        break;
      *v3++ = v5;
      --v4;
    }
    while ( v4 );
    v6 = v3 - 1;
    if ( v4 )
      v6 = v3;
    *v6 = 0;
    result = v4 == 0 ? 0x8007007A : 0;
    if ( v4 )
      *(_DWORD *)(a1 + 632) = 1;
  }
  return result;
}
