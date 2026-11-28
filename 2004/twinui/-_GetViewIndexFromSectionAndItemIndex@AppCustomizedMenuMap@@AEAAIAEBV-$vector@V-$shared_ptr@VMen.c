/*
 * XREFs of ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x180260DD4
 * Callers:
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18025E188 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x180260E28 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV-$vector@V-$shared_ptr@VMen.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
        __int64 a1,
        __int64 **a2,
        __int64 a3,
        int a4)
{
  int v4; // r10d
  __int64 *v5; // r11
  __int64 v6; // rax

  v4 = 0;
  if ( (_DWORD)a3 )
  {
    v5 = *a2;
    a3 = (unsigned int)a3;
    do
    {
      v6 = *v5;
      v5 += 2;
      v4 += (*(_DWORD *)(v6 + 16) - *(_DWORD *)(v6 + 8)) / 168;
      --a3;
    }
    while ( a3 );
  }
  return (unsigned int)(v4 + a4);
}
