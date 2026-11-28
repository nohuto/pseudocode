/*
 * XREFs of ?GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18009970C
 * Callers:
 *     _lambda_5f304e731b7d09fc841c1715a9d423ea_::operator() @ 0x180020340 (_lambda_5f304e731b7d09fc841c1715a9d423ea_--operator().c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetLoggedInUserContext(
        Microsoft::Diagnostics::UserManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 *v4; // rbx
  __int64 v5; // rbx
  int v6; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  v2 = *((_QWORD *)this + 22);
  v3 = *((_QWORD *)this + 23);
  while ( 1 )
  {
    if ( v2 == v3 )
    {
      v5 = 0LL;
      goto LABEL_6;
    }
    v4 = *(__int64 **)(v2 + 8);
    if ( v4 != *(__int64 **)(v2 + 16) )
      break;
    v2 += 32LL;
  }
  v5 = *v4;
LABEL_6:
  if ( v9 )
  {
    v6 = _Mtx_unlock(v8);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  return v5;
}
