/*
 * XREFs of ??$?0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBG@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QEAA@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG@Z @ 0x180287CB0
 * Callers:
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x18028E404 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Ref_count_obj<wil::details::shared_cloud_store_state>(
        std::_Ref_count_obj<wil::details::shared_cloud_store_state> *this,
        Windows::Internal::Storage::Cloud::CloudStoreOptions *_V0,
        __int16 *_V1,
        __int16 *_V2,
        const wchar_t **_V3)
{
  std::_Align_type<double,72> *p_Storage; // rdi
  const wchar_t *v6; // rbp
  __int64 v7; // rbx
  __int64 v8; // rcx
  const wchar_t *v9; // rdx

  this->_Uses = 1;
  this->_Weaks = 1;
  this->__vftable = (std::_Ref_count_obj<wil::details::shared_cloud_store_state>_vtbl *)std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`vftable';
  p_Storage = &this->_Storage;
  v6 = *_V3;
  v7 = *(_QWORD *)_V2;
  v8 = *(_QWORD *)_V1;
  SLODWORD(p_Storage->_Val) = *_V0;
  *(_QWORD *)&p_Storage->_Pad[8] = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  *(_QWORD *)&p_Storage->_Pad[16] = v7;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v9 = pszStatus;
  if ( v6 )
    v9 = v6;
  std::wstring::wstring((std::wstring *)&p_Storage->_Pad[24], v9);
  *(_QWORD *)&p_Storage->_Pad[56] = 0LL;
  *(_QWORD *)&p_Storage->_Pad[64] = 0LL;
}
