/*
 * XREFs of ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021E890
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x180223444 (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::OnHeartbeatFired(Microsoft::Diagnostics::AotSlot *this)
{
  char *v1; // rsi
  _QWORD *v3; // r8
  _QWORD *i; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]

  v1 = (char *)this + 856;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v7,
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 856));
  *((_DWORD *)v1 + 36) = (unsigned int)(*((_DWORD *)v1 + 36) + 1) % *((_DWORD *)v1 + 37);
  v3 = (_QWORD *)*((_QWORD *)v1 + 11);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
    *(_DWORD *)(i[5] + 4LL * *((unsigned int *)v1 + 36)) = 0;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
  if ( *((_WORD *)this + 504) == 1 )
  {
    Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace(v1, &v8, (char *)this + 320);
    v5 = v8 - *(_QWORD *)&GUID_NULL.Data1;
    if ( v8 == *(_QWORD *)&GUID_NULL.Data1 )
      v5 = v9 - *(_QWORD *)GUID_NULL.Data4;
    if ( v5 )
    {
      v6 = *((_QWORD *)this + 1) - v8;
      if ( !v6 )
        v6 = *((_QWORD *)this + 2) - v9;
      if ( v6 )
        *((_BYTE *)this + 848) = 1;
    }
  }
}
