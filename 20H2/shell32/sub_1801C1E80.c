/*
 * XREFs of sub_1801C1E80 @ 0x1801C1E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1801C1694 @ 0x1801C1694 (sub_1801C1694.c)
 *     sub_1801C16CC @ 0x1801C16CC (sub_1801C16CC.c)
 */

__int64 __fastcall sub_1801C1E80(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  if ( a2 == 2 )
  {
    sub_1800A41B8(a1, (__int64)sub_1801C1E80, 256LL);
    *(_QWORD *)(a6 + 120) = 0LL;
  }
  else if ( a2 > 6 )
  {
    if ( a2 <= 8 )
    {
      if ( *(_DWORD *)(a6 + 136) > 1u )
        sub_1801C1694(a6, a2 == 7);
    }
    else
    {
      if ( a2 == 135 )
        return 4LL;
      if ( a2 == 256 )
        return (__int64)sub_1801C16CC(a6, a3, a4);
      if ( a2 == 258 && ((_WORD)a3 == 9 || (_WORD)a3 == 13 || (_WORD)a3 == 27) )
        return 0LL;
    }
  }
  return (__int64)sub_1800C5678(a1, a2, a3, a4);
}
