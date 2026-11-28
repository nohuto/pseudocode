/*
 * XREFs of sub_1803657BC @ 0x1803657BC
 * Callers:
 *     sub_1803654D0 @ 0x1803654D0 (sub_1803654D0.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_1803654B0 @ 0x1803654B0 (sub_1803654B0.c)
 *     sub_180365CAC @ 0x180365CAC (sub_180365CAC.c)
 */

__int64 __fastcall sub_1803657BC(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rcx
  unsigned int v7; // r9d
  __int64 v8; // rcx
  unsigned int v9; // r15d
  __int64 i; // rsi
  __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx

  *a3 = 0LL;
  v7 = sub_180365CAC(a1);
  if ( (v7 & 0x80000000) == 0 )
  {
    if ( a2 >= (unsigned int)sub_1803654B0(v6) )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v9 = *(_DWORD *)(v8 + 8);
      for ( i = v8 + 16; ; i += (-(__int64)(v9 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6 + *(unsigned __int16 *)(i + 4) )
      {
        v11 = *(unsigned __int16 *)(i + 4);
        v12 = a1 + (unsigned int)sub_18004C818((_WORD *)a1, 0LL);
        v13 = v11 + i + (-(__int64)(v9 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6;
        v7 = v12 < v13 ? 0x80004003 : 0;
        if ( v13 > v12 )
          break;
        if ( !a2-- )
        {
          *a3 = i;
          return v7;
        }
        v9 = *(_DWORD *)(a1 + 8);
      }
    }
  }
  return v7;
}
