/*
 * XREFs of ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x1801F7A84
 * Callers:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801F0C94 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180202EC0 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180204378 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z @ 0x180205D10 (-Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1801F083C (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall std::vector<InputDialMenuItem>::clear(void ***a1)
{
  void **v1; // rsi
  void **v3; // rbx

  v1 = a1[1];
  v3 = *a1;
  if ( *a1 != v1 )
  {
    do
    {
      InputDialMenuItem::~InputDialMenuItem(v3);
      v3 += 21;
    }
    while ( v3 != v1 );
    v3 = *a1;
  }
  a1[1] = v3;
}
