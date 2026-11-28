/*
 * XREFs of ??1_Init_locks@std@@QEAA@XZ @ 0x18001CA14
 * Callers:
 *     std::_dynamic_atexit_destructor_for__initlocks__ @ 0x18008D230 (std--_dynamic_atexit_destructor_for__initlocks__.c)
 *     std::_dynamic_atexit_destructor_for__initlocks___0 @ 0x18008D2A0 (std--_dynamic_atexit_destructor_for__initlocks___0.c)
 * Callees:
 *     _Mtxdst @ 0x18001D130 (_Mtxdst.c)
 */

void __fastcall std::_Init_locks::~_Init_locks(std::_Init_locks *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 v2; // rdi

  if ( _InterlockedDecrement(&dword_1803DEA00) < 0 )
  {
    v1 = &stru_1803DFF60;
    v2 = 4LL;
    do
    {
      Mtxdst(v1++);
      --v2;
    }
    while ( v2 );
  }
}
