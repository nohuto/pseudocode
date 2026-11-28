/*
 * XREFs of ??1_Init_locks@std@@QEAA@XZ @ 0x18001CE04
 * Callers:
 *     std::_dynamic_atexit_destructor_for__initlocks__ @ 0x1800A6E40 (std--_dynamic_atexit_destructor_for__initlocks__.c)
 *     std::_dynamic_atexit_destructor_for__initlocks___0 @ 0x1800A6EB0 (std--_dynamic_atexit_destructor_for__initlocks___0.c)
 * Callees:
 *     _Mtxdst @ 0x18001D7F0 (_Mtxdst.c)
 */

void __fastcall std::_Init_locks::~_Init_locks(std::_Init_locks *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 v2; // rdi

  if ( _InterlockedDecrement(&dword_180363D80) < 0 )
  {
    v1 = &stru_180364DB0;
    v2 = 4LL;
    do
    {
      Mtxdst(v1++);
      --v2;
    }
    while ( v2 );
  }
}
