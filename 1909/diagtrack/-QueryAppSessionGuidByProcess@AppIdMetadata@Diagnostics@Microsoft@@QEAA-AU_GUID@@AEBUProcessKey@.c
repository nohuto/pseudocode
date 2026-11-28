/*
 * XREFs of ?QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x1800FDE98
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x1801C3A44 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800FC714 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 */

// Hidden C++ exception states: #wind=2
struct _GUID *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppSessionGuidByProcess(
        Microsoft::Diagnostics::AppIdMetadata *this,
        struct _GUID *__return_ptr retstr,
        const struct ProcessKey *a3)
{
  __int64 v6; // rax
  int v7; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  *retstr = GUID_NULL;
  retstr->Data1 = *(_DWORD *)a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 400));
  Microsoft::Diagnostics::AppIdMetadata::GetProcess(this, &v11, (__int64)a3);
  v6 = v11;
  if ( v11 != *((_QWORD *)this + 39) )
  {
    retstr->Data2 = *(_WORD *)(v11 + 32);
    retstr->Data3 = *(_WORD *)(v6 + 54);
    *(_QWORD *)retstr->Data4 = *(_QWORD *)(v6 + 56);
  }
  if ( v10 )
  {
    v7 = _Mtx_unlock(v9);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  return retstr;
}
