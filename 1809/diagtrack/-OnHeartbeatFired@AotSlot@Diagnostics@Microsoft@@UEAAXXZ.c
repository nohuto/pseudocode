/*
 * XREFs of ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180199F00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x1801A435C (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AotSlot::OnHeartbeatFired(Microsoft::Diagnostics::AotSlot *this)
{
  char *v2; // rsi
  _QWORD *v3; // r8
  _QWORD *i; // rax
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  _Mtx_t v8; // [rsp+20h] [rbp-48h] BYREF
  char v9; // [rsp+28h] [rbp-40h]
  __int64 v10; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h]

  v10 = -2LL;
  v2 = (char *)this + 680;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 680));
  *((_DWORD *)v2 + 36) = (unsigned int)(*((_DWORD *)v2 + 36) + 1) % *((_DWORD *)v2 + 37);
  v3 = (_QWORD *)*((_QWORD *)v2 + 11);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
    *(_DWORD *)(i[5] + 4LL * *((unsigned int *)v2 + 36)) = 0;
  if ( v9 )
  {
    v5 = _Mtx_unlock(v8);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  if ( *((_WORD *)this + 416) == 1 )
  {
    Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace(v2, &v11, (char *)this + 320);
    v6 = v11 - *(_QWORD *)&GUID_NULL.Data1;
    if ( v11 == *(_QWORD *)&GUID_NULL.Data1 )
      v6 = v12 - *(_QWORD *)GUID_NULL.Data4;
    if ( v6 )
    {
      v7 = *((_QWORD *)this + 1) - v11;
      if ( !v7 )
        v7 = *((_QWORD *)this + 2) - v12;
      if ( v7 )
        *((_BYTE *)this + 672) = 1;
    }
  }
}
