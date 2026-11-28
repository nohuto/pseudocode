/*
 * XREFs of ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180231488
 * Callers:
 *     ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180231390 (-GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA-AV-$vector@UReadResult@Diagnos.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068E08 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18022FBBC (--$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Micr.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18022FEE8 (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency(
        __int64 a1,
        char a2,
        __int64 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  _BYTE v10[136]; // [rsp+30h] [rbp-98h] BYREF
  char v11; // [rsp+B8h] [rbp-10h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  while ( 1 )
  {
    LOBYTE(v8) = a2;
    (*(void (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 8LL))(a1, v10, v8);
    if ( !v11 )
      break;
    (*(void (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v10, 0LL);
    if ( a3[2] == a3[1] )
    {
      std::vector<Microsoft::Diagnostics::ReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::ReadResult>(
        a3,
        a3[1],
        (__int64)v10);
    }
    else
    {
      Microsoft::Diagnostics::ReadResult::ReadResult(a3[1], (__int64)v10);
      a3[1] += 136LL;
    }
    if ( v11 )
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v10);
  }
  v9 = _Mtx_unlock(v6);
  if ( v9 )
    std::_Throw_C_error(v9);
}
