/*
 * XREFs of ?_Reallocate_exactly@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180192EA4
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180192908 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@U_GUID@@U1@@std@@PEAU12@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@YAPEAU?$pair@U_GUID@@U1@@0@PEAU10@00AEAV?$allocator@U?$pair@U_GUID@@U1@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180191EE4 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@U_GUID@@U1@@std@@PEAU12@V-$allocator@U-$pair@U_GU.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate_exactly(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  __int64 v6; // rsi
  char *v7; // [rsp+60h] [rbp+8h]

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5;
  v5 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(a2, 0x20uLL);
  v6 = (__int64)v5;
  v7 = v5;
  try
  {
    std::_Uninitialized_move_al_unchecked<std::pair<_GUID,_GUID> *,std::pair<_GUID,_GUID> *,std::allocator<std::pair<_GUID,_GUID>>>(
      *(_OWORD **)a1,
      *(_OWORD **)(a1 + 8),
      v5);
  }
  catch ( ... )
  {
    std::_Deallocate(v7, a2, 0x20uLL);
    throw;
  }
  std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array(a1, v6, v4, a2);
}
