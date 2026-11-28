/*
 * XREFs of ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180132318
 * Callers:
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801322C4 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAU_UInt_is_zero@1@@Z @ 0x1801323DC (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
        std::_Mutex_base *this)
{
  _Thrd_id_t v2; // ebx
  char v3; // cl
  int *v4; // rsi
  int v5; // eax
  std::_Mutex_base *v7; // [rsp+20h] [rbp-10h] BYREF
  char v8; // [rsp+28h] [rbp-8h]

  v2 = _Thrd_id();
  v7 = this;
  std::_Mutex_base::lock(this);
  v3 = 1;
  v8 = 1;
  v4 = (int *)((char *)this + 152);
  if ( v2 == *((_DWORD *)this + 39) )
  {
    if ( *v4 != -1 )
    {
      v5 = *v4 + 1;
      goto LABEL_4;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v7);
    return 0;
  }
  if ( !(unsigned __int8)std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>((std::_Mutex_base *)((char *)this + 80)) )
  {
    std::_Mutex_base::unlock(v7);
    return 0;
  }
  *((_DWORD *)this + 39) = v2;
  v5 = 1;
  v3 = v8;
  this = v7;
LABEL_4:
  *v4 = v5;
  if ( v3 )
    std::_Mutex_base::unlock(this);
  return 1;
}
