/*
 * XREFs of _lambda_fa99e0c9ad6ca83f7fa5b0e8f003548b_::operator() @ 0x18011ABC8
 * Callers:
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18011B4F0 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180087C14 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

char __fastcall lambda_fa99e0c9ad6ca83f7fa5b0e8f003548b_::operator()(const struct _GUID **a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _BYTE v7[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+70h] [rbp-28h] BYREF

  if ( !InlineIsEqualGUID((const struct _GUID *)(*(_QWORD *)a2 + 648LL), *a1) )
    return 0;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v2 + 64LL))(v2, v7);
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
      v3 = *(_QWORD *)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, (LPCWSTR)v3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802336CB, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v7);
  }
  return 1;
}
