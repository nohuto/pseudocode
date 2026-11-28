/*
 * XREFs of ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1802315B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068E08 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C93BC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18022FEE8 (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180238860 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 */

// Hidden C++ exception states: #wind=5
_BYTE *__fastcall Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency(__int64 a1, _BYTE *a2, char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  __int64 v8; // r8
  char v9; // al
  int v10; // eax
  int v12; // eax
  wil::ResultException *v13; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v14[136]; // [rsp+40h] [rbp-B8h] BYREF
  char v15; // [rsp+C8h] [rbp-30h]
  struct _Mtx_internal_imp_t *v18; // [rsp+118h] [rbp+20h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v18 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_180385D80, 0, a3, 0LL, 0LL);
  try
  {
    LOBYTE(v8) = a3;
    Microsoft::Diagnostics::SqliteTable::Read(*(_QWORD *)(a1 + 104), v14, v8);
    *a2 = 0;
    a2[136] = 0;
    v9 = v15;
    if ( v15 )
    {
      Microsoft::Diagnostics::ReadResult::ReadResult((__int64)a2, (__int64)v14);
      a2[136] = 1;
      v9 = v15;
    }
    if ( v9 )
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v14);
    v10 = _Mtx_unlock(v6);
  }
  catch ( wil::ResultException *v13 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
      (Microsoft::Diagnostics::SqliteEventStore *)a1,
      v13);
    memset_0(a2, 0, 0x90uLL);
    *a2 = 0;
    a2[136] = 0;
    v12 = _Mtx_unlock(v18);
    if ( v12 )
      std::_Throw_C_error(v12);
    return a2;
  }
  if ( v10 )
    std::_Throw_C_error(v10);
  return a2;
}
