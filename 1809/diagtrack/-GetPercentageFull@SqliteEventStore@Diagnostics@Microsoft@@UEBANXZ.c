/*
 * XREFs of ?GetPercentageFull@SqliteEventStore@Diagnostics@Microsoft@@UEBANXZ @ 0x18004DF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::SqliteEventStore::GetPercentageFull(
        Microsoft::Diagnostics::SqliteEventStore *this)
{
  int v2; // eax
  double v3; // xmm6_8
  int v4; // eax

  v2 = _Mtx_lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( v2 )
    std::_Throw_C_error(v2);
  v3 = *(double *)(*((_QWORD *)this + 12) + 16LL);
  v4 = _Mtx_unlock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( v4 )
    std::_Throw_C_error(v4);
  return v3;
}
