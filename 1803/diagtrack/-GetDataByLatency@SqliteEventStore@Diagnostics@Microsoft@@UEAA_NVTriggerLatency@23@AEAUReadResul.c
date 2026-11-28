/*
 * XREFs of ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x18003E2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x18003EDDC (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAAJVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x180048D20 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAAJVTriggerLatency@23@AEAUReadResult@23@@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A4E70 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency(__int64 a1, char a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  char v10; // di
  int v11; // eax

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 16));
  if ( v7 )
    std::_Throw_C_error(v7);
  Microsoft::Diagnostics::BlackBox::LogEvent(&xmmword_1802D62C0, 0LL, (unsigned int)a2, 0LL, 0LL);
  LOBYTE(v8) = a2;
  v9 = Microsoft::Diagnostics::SqliteTable::Read(*(_QWORD *)(a1 + 104), v8, a3);
  if ( v9 == -2018574236 )
  {
    v10 = 1;
  }
  else
  {
    if ( v9 == -2018574325 )
      Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(
        (Microsoft::Diagnostics::SqliteEventStore *)a1,
        -2018574325);
    v10 = 0;
  }
  v11 = _Mtx_unlock(v6);
  if ( v11 )
    std::_Throw_C_error(v11);
  return v10;
}
