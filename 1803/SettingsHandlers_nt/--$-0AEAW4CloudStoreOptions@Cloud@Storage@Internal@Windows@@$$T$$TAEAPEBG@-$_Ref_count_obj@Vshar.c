/*
 * XREFs of ??$?0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBG@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QEAA@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG@Z @ 0x18003C214
 * Callers:
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBG@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG@Z @ 0x18003D380 (--$make_shared@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Inter.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Ref_count_obj<wil::details::shared_cloud_store_state>(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3,
        __int64 *a4,
        WCHAR **a5)
{
  __int64 v6; // rdi
  WCHAR *v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rcx
  WCHAR *v10; // rdx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`vftable';
  v6 = a1 + 16;
  v7 = *a5;
  v8 = *a4;
  v9 = *a3;
  *(_DWORD *)v6 = *a2;
  *(_QWORD *)(v6 + 8) = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  *(_QWORD *)(v6 + 16) = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v10 = (WCHAR *)&PreviousValue;
  if ( v7 )
    v10 = v7;
  std::wstring::wstring((_QWORD *)(v6 + 24), v10);
  *(_QWORD *)(v6 + 56) = 0LL;
  *(_QWORD *)(v6 + 64) = 0LL;
  return a1;
}
