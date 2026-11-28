/*
 * XREFs of ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E0F80
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801E1DA8 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E4478 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0?$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x18011E4BC (--0-$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U-$hash@K@std@@U-$equ.c)
 *     ??0?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180144B68 (--0-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@AppIdMe.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A514C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA@XZ @ 0x1801E0E5C (--0-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA@XZ.c)
 *     ??0?$unordered_multimap@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1801E0E94 (--0-$unordered_multimap@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@U-$hash@K@std@@U-$equ.c)
 *     ??0AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E0EC4 (--0AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E10A0 (--0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1801E14C4 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::AppIdMetadata *__fastcall Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata(
        Microsoft::Diagnostics::AppIdMetadata *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rdx
  _QWORD *v8; // r8
  int v10; // [rsp+30h] [rbp-128h] BYREF
  Microsoft::Diagnostics::AppIdMetadata *v11; // [rsp+38h] [rbp-120h]
  __m128i v12; // [rsp+40h] [rbp-118h] BYREF
  __m128i v13; // [rsp+50h] [rbp-108h] BYREF
  wil::details *v14[28]; // [rsp+60h] [rbp-F8h] BYREF

  v11 = this;
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::ProcessStateEventBasedMetadata(this);
  *v2 = &Microsoft::Diagnostics::AppIdMetadata::`vftable';
  v12 = *(__m128i *)&off_1802D9290;
  v13 = *(__m128i *)&off_1802D9280;
  v10 = 1;
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v14, &v10, &v13, &v12, 0);
  *((_BYTE *)this + 160) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v3) != 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v14, v4, v5, v6);
  Microsoft::Diagnostics::AppIdCache::AppIdCache((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 168));
  std::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>((__int64)this + 248);
  std::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>(
    (__int64)this + 312,
    v7,
    v8);
  std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>((_QWORD *)this + 47);
  std::list<ProcessKey>::list<ProcessKey>((_QWORD *)this + 49);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408));
  *((_QWORD *)this + 61) = 0LL;
  *((_BYTE *)this + 12) = 1;
  *((_DWORD *)this + 2) = 1;
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(this);
  return this;
}
