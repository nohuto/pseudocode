/*
 * XREFs of ?GetPercentageFull@SqliteEventStore@Diagnostics@Microsoft@@UEBANXZ @ 0x18013FF60
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::SqliteEventStore::GetPercentageFull(
        Microsoft::Diagnostics::SqliteEventStore *this)
{
  double v2; // xmm6_8

  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  v2 = *(double *)(*((_QWORD *)this + 12) + 16LL);
  std::_Mutex_base::unlock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  return v2;
}
