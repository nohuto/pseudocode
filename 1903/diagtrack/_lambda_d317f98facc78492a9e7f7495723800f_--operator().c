/*
 * XREFs of _lambda_d317f98facc78492a9e7f7495723800f_::operator() @ 0x18015F798
 * Callers:
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801600B4 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180059590 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

char __fastcall lambda_d317f98facc78492a9e7f7495723800f_::operator()(const struct _GUID **a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rax
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _BYTE v7[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+70h] [rbp-28h] BYREF

  if ( !InlineIsEqualGUID((const struct _GUID *)(*(_QWORD *)a2 + 936LL), *a1) )
    return 0;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v2 + 64LL))(v2, v7);
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
      v3 = *(_QWORD *)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, (LPCWSTR)v3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD79F, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v7);
  }
  return 1;
}
