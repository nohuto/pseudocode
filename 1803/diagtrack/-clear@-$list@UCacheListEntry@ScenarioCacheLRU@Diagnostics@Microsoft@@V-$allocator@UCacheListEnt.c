/*
 * XREFs of ?clear@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180107BEC
 * Callers:
 *     ??1?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180106EA0 (--1-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEntry@S.c)
 *     ??1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x180106F1C (--1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Clear@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801071E0 (-Clear@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAU?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@2@@Z @ 0x180107A90 (-_Freenode@-$_List_buy@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCac.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::clear(__int64 a1)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::_List_buy<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Freenode(a1, (__int64)v2);
      v2 = v3;
    }
    while ( v3 != *(_QWORD **)a1 );
  }
}
