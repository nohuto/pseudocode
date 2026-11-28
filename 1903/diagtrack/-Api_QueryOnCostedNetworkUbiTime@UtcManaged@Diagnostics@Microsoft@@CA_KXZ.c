/*
 * XREFs of ?Api_QueryOnCostedNetworkUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1800F8220
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::UtcManaged::Api_QueryOnCostedNetworkUbiTime(void)
{
  __int64 v0; // rbx
  __int64 v1; // rdi
  int v2; // eax
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]
  ULONGLONG UnbiasedTime; // [rsp+50h] [rbp+8h] BYREF

  v0 = (__int64)*(&xmmword_180381360 + 1);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v4, *(&xmmword_180381360 + 1));
  v1 = *(_QWORD *)(v0 + 88);
  if ( *(_BYTE *)(v0 + 112) && !*(_BYTE *)(v0 + 113) )
  {
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v1 += UnbiasedTime - *(_QWORD *)(v0 + 80);
  }
  if ( v5 )
  {
    v2 = _Mtx_unlock(v4);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
  return v1;
}
