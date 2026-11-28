/*
 * XREFs of ?OnUsageChange@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004879C
 * Callers:
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18003DDF0 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 *     ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800474F8 (-ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004763C (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180047AFC (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180049040 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV-$unique_ptr@VAsimovConstantEventBuffer@D.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x180047F1C (-DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z.c)
 *     McTemplateU0zQ4 @ 0x18004AC20 (McTemplateU0zQ4.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::OnUsageChange(
        Microsoft::Diagnostics::SqliteTable *this,
        __int64 a2)
{
  double v3; // xmm6_8
  __int64 v4; // rcx
  unsigned int v5; // r8d
  unsigned int *v6; // rax
  __int64 v7; // rdx
  _BYTE Buffer[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_BYTE *)this + 32) )
  {
    v3 = *(double *)(*(_QWORD *)this + 16LL);
    Microsoft::Diagnostics::InProcCallbacks::DiskActivity(
      (Microsoft::Diagnostics::InProcCallbacks *)&unk_1802D6570,
      a2,
      (int)((double)(int)(*(_DWORD *)(*(_QWORD *)this + 8LL) << 12) * v3 / 100.0),
      *(_DWORD *)(*(_QWORD *)this + 8LL) << 12);
    v4 = 0LL;
    v5 = (int)v3;
    if ( (unsigned int)(int)v3 > 5 )
    {
      do
      {
        if ( (unsigned int)v4 >= 0xD )
          break;
        v4 = (unsigned int)(v4 + 1);
      }
      while ( v5 > dword_18023E1F0[v4] );
    }
    if ( (_DWORD)v4 != *((_DWORD *)this + 9) )
    {
      v6 = (unsigned int *)Buffer;
      v7 = 4LL;
      do
      {
        *v6++ = v5;
        --v7;
      }
      while ( v7 );
      *((_DWORD *)this + 9) = v4;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
        McTemplateU0zQ4(
          v4,
          0LL,
          Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[SWORD1(qword_1802D6910)],
          Buffer);
      if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
        RtlPublishWnfStateData(WNF_TEL_STORAGE_CAPACITY, 0LL, Buffer, 0x10u, 0LL);
    }
  }
}
