/*
 * XREFs of ?GetPercentageFull@SqliteEventStore@Diagnostics@Microsoft@@UEAANU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18003E460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__m128 __fastcall Microsoft::Diagnostics::SqliteEventStore::GetPercentageFull(__int64 a1)
{
  int v2; // eax
  __int128 v3; // xmm6
  int v4; // eax

  v2 = _Mtx_lock((_Mtx_t)(a1 + 16));
  if ( v2 )
    std::_Throw_C_error(v2);
  v3 = *(unsigned __int64 *)(*(_QWORD *)(a1 + 8) + 16LL);
  v4 = _Mtx_unlock((_Mtx_t)(a1 + 16));
  if ( v4 )
    std::_Throw_C_error(v4);
  return (__m128)v3;
}
