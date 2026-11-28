/*
 * XREFs of sub_1804BF920 @ 0x1804BF920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 */

__int64 __fastcall sub_1804BF920(__int64 a1, unsigned __int16 *a2, IUnknown *a3)
{
  int v6; // ebx

  if ( !a3 )
    return 2147942487LL;
  IUnknown_Set((IUnknown **)(a1 + 48), a3);
  if ( a2 )
  {
    v6 = 0;
    if ( !sub_1800B6BDC((volatile __int64 *)(a1 + 40), a2) )
      return (unsigned int)-2147024882;
  }
  else
  {
    v6 = sub_180031084(*(__int64 **)(a1 + 48), 0, (LPITEMIDLIST *)(a1 + 40));
    if ( v6 >= 0 && !ILRemoveLastID(*(LPITEMIDLIST *)(a1 + 40)) )
      return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
