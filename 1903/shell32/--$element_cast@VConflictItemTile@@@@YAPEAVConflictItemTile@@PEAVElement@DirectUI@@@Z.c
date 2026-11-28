/*
 * XREFs of ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z @ 0x1802D052C
 * Callers:
 *     ?LaunchConflictDialog@COperationStatusTile@@UEAAJXZ @ 0x1802D4570 (-LaunchConflictDialog@COperationStatusTile@@UEAAJXZ.c)
 *     ?_ReleaseCopyConflictInterfaces@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802E3434 (-_ReleaseCopyConflictInterfaces@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z @ 0x1802E8170 (-s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOpe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<ConflictItemTile>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           ConflictItemTile::s_pClassInfo) )
    {
      return a1;
    }
  }
  return v1;
}
