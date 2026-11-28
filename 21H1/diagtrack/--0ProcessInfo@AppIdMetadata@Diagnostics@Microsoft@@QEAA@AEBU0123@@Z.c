/*
 * XREFs of ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x180060068
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18005FCAC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18003DCEC (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18004D0D0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *__fastcall Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo(
        Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *this,
        const struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // r8

  *(_BYTE *)this = *(_BYTE *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v4 = *((_QWORD *)a2 + 5);
  v5 = (_QWORD *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = v4;
  v6 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 6) = v6;
  if ( v4 )
    ++*(_QWORD *)(v6 + 144);
  if ( v5 )
    Microsoft::Diagnostics::AppIdCache::Dereference(v5, 0LL);
  std::wstring::wstring((__int64)this + 56, (__int64)a2 + 56);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 12,
    (_QWORD *)a2 + 12);
  return this;
}
