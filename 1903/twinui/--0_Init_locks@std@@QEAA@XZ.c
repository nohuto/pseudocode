/*
 * XREFs of ??0_Init_locks@std@@QEAA@XZ @ 0x1800AF1E0
 * Callers:
 *     std::_dynamic_initializer_for__initlocks__ @ 0x180001010 (std--_dynamic_initializer_for__initlocks__.c)
 *     std::_dynamic_initializer_for__initlocks___0 @ 0x1800010A0 (std--_dynamic_initializer_for__initlocks___0.c)
 * Callees:
 *     _Mtxinit @ 0x1800AFF90 (_Mtxinit.c)
 */

void __fastcall std::_Init_locks::_Init_locks(std::_Init_locks *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 v2; // rdi

  if ( !_InterlockedIncrement(&std::init) )
  {
    v1 = std::mtx;
    v2 = 4LL;
    do
    {
      Mtxinit(v1++);
      --v2;
    }
    while ( v2 );
  }
}
