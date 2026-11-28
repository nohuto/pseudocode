/*
 * XREFs of _lambda_ce32af110a34c834746d6dc4420899f4_::operator() @ 0x1800F2050
 * Callers:
 *     wistd::__function::__func__lambda_ce32af110a34c834746d6dc4420899f4__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x1800F2130 (wistd--__function--__func__lambda_ce32af110a34c834746d6dc4420899f4__void___cdecl(_SEB_EVENT_HEAD.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_ce32af110a34c834746d6dc4420899f4_::operator()(struct _Mtx_internal_imp_t **a1, _DWORD *a2)
{
  bool v2; // di
  struct _Mtx_internal_imp_t *v3; // rbx
  const char *v4; // r9
  ULONGLONG v5; // rcx
  ULONGLONG v6; // rax
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONGLONG UnbiasedTime; // [rsp+50h] [rbp+8h] BYREF

  v2 = (*a2 & 2) != 0;
  v3 = *a1;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v8, *a1);
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v5 = UnbiasedTime;
    v6 = UnbiasedTime - *((_QWORD *)v3 + 10);
    if ( *((_BYTE *)v3 + 113) )
    {
      *((_QWORD *)v3 + 12) += v6;
    }
    else if ( *((_BYTE *)v3 + 112) )
    {
      *((_QWORD *)v3 + 11) += v6;
    }
    else
    {
      *((_QWORD *)v3 + 13) += v6;
    }
    *((_BYTE *)v3 + 112) = v2;
    *((_QWORD *)v3 + 10) = v5;
    if ( v9 )
    {
      v7 = _Mtx_unlock(v8);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x59,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
      v4);
  }
}
