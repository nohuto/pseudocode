/*
 * XREFs of ?GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180150638
 * Callers:
 *     _lambda_ab50254f826275f67c8af3a46472c5ee_::operator() @ 0x1800B9EE4 (_lambda_ab50254f826275f67c8af3a46472c5ee_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetLoggedInUserContext(
        Microsoft::Diagnostics::UserManager *this)
{
  std::_Mutex_base *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rbx

  v2 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  v3 = *((_QWORD *)this + 32);
  v4 = *((_QWORD *)this + 33);
  while ( 1 )
  {
    if ( v3 == v4 )
    {
      std::_Mutex_base::unlock(v2);
      return 0LL;
    }
    v6 = *(__int64 **)(v3 + 8);
    if ( v6 != *(__int64 **)(v3 + 16) )
      break;
    v3 += 32LL;
  }
  v7 = *v6;
  std::_Mutex_base::unlock(v2);
  return v7;
}
