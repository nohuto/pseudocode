/*
 * XREFs of ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18003E1D4
 * Callers:
 *     ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18003E0E0 (-GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA-AV-$vector@UReadResult@Diagnos.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$emplace_back@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUReadResult@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x18003C898 (--$emplace_back@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Microsoft@@.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003CCEC (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003D45C (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency(
        __int64 a1,
        char a2,
        __int64 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  char *v10[18]; // [rsp+30h] [rbp-B8h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 16));
  if ( v7 )
    std::_Throw_C_error(v7);
  Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v10);
  while ( 1 )
  {
    LOBYTE(v8) = a2;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64, char **))(*(_QWORD *)a1 + 8LL))(a1, v8, v10) )
      break;
    (*(void (__fastcall **)(__int64, char **, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v10, 0LL);
    std::vector<Microsoft::Diagnostics::ReadResult>::emplace_back<Microsoft::Diagnostics::ReadResult>(a3, (__int64)v10);
  }
  Microsoft::Diagnostics::ReadResult::~ReadResult(v10);
  v9 = _Mtx_unlock(v6);
  if ( v9 )
    std::_Throw_C_error(v9);
}
