/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_6832e287dcdd2bd8fc7b6a11c79d1846___ @ 0x18025A5C4
 * Callers:
 *     ?GetAllVisibleEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18025AF50 (-GetAllVisibleEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator.c)
 *     ?ProcessEntries@UDPEngine@CHX_MTF_DS@@MEBAXAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18025B5F0 (-ProcessEntries@UDPEngine@CHX_MTF_DS@@MEBAXAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPE.c)
 * Callees:
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180134700 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 *__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_6832e287dcdd2bd8fc7b6a11c79d1846___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdi
  __int64 i; // rsi
  __int64 v7; // rcx

  v4 = a2;
  if ( a2 == a3 )
    goto LABEL_11;
  do
  {
    if ( *(_DWORD *)(v4 + 108) == 1 )
      break;
    v4 += 120LL;
  }
  while ( v4 != a3 );
  if ( v4 == a3 )
  {
LABEL_11:
    *a1 = v4;
  }
  else
  {
    for ( i = v4 + 120; i != a3; i += 120LL )
    {
      if ( *(_DWORD *)(i + 108) != 1 )
      {
        v7 = v4;
        v4 += 120LL;
        CHX_MTF_DS::UDPEntry::operator=(v7, i);
      }
    }
    *a1 = v4;
  }
  return a1;
}
