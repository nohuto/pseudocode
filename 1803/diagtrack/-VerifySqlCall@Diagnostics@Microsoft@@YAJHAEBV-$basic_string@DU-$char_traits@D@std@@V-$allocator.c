/*
 * XREFs of ?VerifySqlCall@Diagnostics@Microsoft@@YAJHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003F54C
 * Callers:
 *     ?UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000DA30 (-UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003C2B8 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003CD94 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??$?0J@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$QEAJ@Z @ 0x1800443B4 (--$-0J@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180047334 (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18004738C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$vector@EV-$allocator@E@std@@@std@@@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x1800473DC (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x180047768 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAPEBDXZ @ 0x18000D788 (-c_str@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAPEBDXZ.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::VerifySqlCall(int a1, _QWORD *a2)
{
  const CHAR *v3; // rax
  const CHAR *v4; // rax
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  int *v10; // [rsp+60h] [rbp-48h]
  int v11; // [rsp+68h] [rbp-40h]
  int v12; // [rsp+6Ch] [rbp-3Ch]
  _BYTE v13[16]; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v14[16]; // [rsp+80h] [rbp-28h] BYREF

  v8 = a1;
  if ( !a1 || a1 == 101 || a1 == 100 )
    return 0LL;
  v3 = (const CHAR *)sqlite3_errstr();
  if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x20) != 0 && (qword_1802D0108 & 0x20) == qword_1802D0108 )
  {
    v12 = 0;
    v10 = &v8;
    v11 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v13, v3);
    v4 = (const CHAR *)std::string::c_str(a2);
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v14, v4);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A287, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  result = (unsigned int)v8;
  if ( v8 > 0 )
    return (unsigned __int16)v8 | 0x87AF0000;
  return result;
}
