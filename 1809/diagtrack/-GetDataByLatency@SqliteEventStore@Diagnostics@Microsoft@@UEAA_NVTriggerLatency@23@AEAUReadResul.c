/*
 * XREFs of ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x18004DDD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x180040C00 (--1-$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAAJVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x18005B3BC (-Read@SqliteTable@Diagnostics@Microsoft@@QEAAJVTriggerLatency@23@AEAUReadResult@23@@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C2C80 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency(__int64 a1, char a2, __int64 a3)
{
  int v6; // eax
  char v7; // di
  __int64 v8; // rdx
  int v9; // eax
  _Mtx_t v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = (_Mtx_t)(a1 + 8);
  v6 = _Mtx_lock((_Mtx_t)(a1 + 8));
  v7 = 0;
  if ( v6 )
    std::_Throw_C_error(v6);
  Microsoft::Diagnostics::BlackBox::LogEvent(&xmmword_180344980, 0LL, (unsigned int)a2, 0LL, 0LL);
  LOBYTE(v8) = a2;
  v9 = Microsoft::Diagnostics::SqliteTable::Read(*(_QWORD *)(a1 + 104), v8, a3);
  if ( v9 == -2018574236 )
  {
    v7 = 1;
  }
  else if ( v9 == -2018574325 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, 2276392971LL, 0LL);
  }
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(&v11);
  return v7;
}
