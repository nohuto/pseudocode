/*
 * XREFs of ?QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@@Z @ 0x1800CF280
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18007BCF0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800399E0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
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
    std::wstring::wstring(a2, (__int64)&unk_180383A88);
  else
    std::wstring::wstring(a2, v8 + 80);
  std::_Mutex_base::unlock(v6);
  return a2;
}
