/*
 * XREFs of _lambda_c30787208b28924d29dff37d7036f660_::operator() @ 0x180109F9C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18013DF68 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18010A010 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18010A04C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c30787208b28924d29dff37d7036f660_::operator()(unsigned __int64 **a1)
{
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v2; // rsi
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v4; // rdi

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A70, 0LL, 0LL) )
  {
    v2 = xmmword_180385A70;
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v4 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**a1, CurrentThreadCycleTime);
    std::_Mutex_base::lock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 936));
    *((_QWORD *)v2 + 145) += v4;
    std::_Mutex_base::unlock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 936));
  }
}
