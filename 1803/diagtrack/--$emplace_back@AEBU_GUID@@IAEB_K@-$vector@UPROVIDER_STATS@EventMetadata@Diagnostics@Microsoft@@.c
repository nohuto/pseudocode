/*
 * XREFs of ??$emplace_back@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBU_GUID@@$$QEAIAEB_K@Z @ 0x180191F30
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180192908 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Change_array@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K1@Z @ 0x180117938 (-_Change_array@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVI.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@U_GUID@@U1@@std@@PEAU12@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@YAPEAU?$pair@U_GUID@@U1@@0@PEAU10@00AEAV?$allocator@U?$pair@U_GUID@@U1@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180191EE4 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@U_GUID@@U1@@std@@PEAU12@V-$allocator@U-$pair@U_GU.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::emplace_back<_GUID const &,unsigned int,unsigned __int64 const &>(
        __int64 a1,
        _OWORD *a2,
        int *a3,
        __int64 *a4)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rbx
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdi
  char *v16; // r15
  __int64 v17; // rbx
  __int64 v18; // rdx
  int v19; // ecx

  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(a1 + 8);
  if ( v7 == v8 )
  {
    v11 = (v8 - *(_QWORD *)a1) >> 5;
    if ( v11 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v12 = v11 + 1;
    v13 = (v7 - *(_QWORD *)a1) >> 5;
    v14 = v13 >> 1;
    if ( v13 <= 0x7FFFFFFFFFFFFFFLL - (v13 >> 1) )
    {
      v15 = v14 + v13;
      if ( v14 + v13 < v12 )
        v15 = v11 + 1;
    }
    else
    {
      v15 = v11 + 1;
    }
    v16 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v15, 0x20uLL);
    try
    {
      v17 = 32 * v11;
      v18 = *a4;
      v19 = *a3;
      *(_OWORD *)&v16[v17] = *a2;
      *(_DWORD *)&v16[v17 + 16] = v19;
      *(_QWORD *)&v16[v17 + 24] = v18;
      std::_Uninitialized_move_al_unchecked<std::pair<_GUID,_GUID> *,std::pair<_GUID,_GUID> *,std::allocator<std::pair<_GUID,_GUID>>>(
        *(_OWORD **)a1,
        *(_OWORD **)(a1 + 8),
        v16);
    }
    catch ( ... )
    {
      std::_Deallocate(v16, v15, 0x20uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array(a1, (__int64)v16, v12, v15);
  }
  else
  {
    v9 = *a4;
    v10 = *a3;
    *(_OWORD *)v8 = *a2;
    *(_DWORD *)(v8 + 16) = v10;
    *(_QWORD *)(v8 + 24) = v9;
    *(_QWORD *)(a1 + 8) += 32LL;
  }
}
