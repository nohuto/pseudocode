/*
 * XREFs of ??4InputDialCustomizedAppToolsInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800AA9E4
 * Callers:
 *     ?RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180275B5C (-RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180111648 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 */

__int64 __fastcall InputDialCustomizedAppToolsInfo::operator=(__int64 a1, __int64 a2)
{
  if ( a1 != a2 )
  {
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>();
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 36) = *(_QWORD *)(a2 + 36);
  *(_DWORD *)(a1 + 44) = *(_DWORD *)(a2 + 44);
  return a1;
}
