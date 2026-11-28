/*
 * XREFs of ?QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@@Z @ 0x1800BF260
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18005E1C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800579E0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::QuerySidByProcess(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  std::_Mutex_base *v6; // rbp
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v6 = (std::_Mutex_base *)(a1 + 408);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 408));
  Microsoft::Diagnostics::AppIdMetadata::GetProcess(a1, &v8, a3);
  if ( v8 == *(_QWORD *)(a1 + 320) )
    std::wstring::wstring(a2, (__int64)&unk_180380A48);
  else
    std::wstring::wstring(a2, v8 + 80);
  std::_Mutex_base::unlock(v6);
  return a2;
}
