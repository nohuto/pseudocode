/*
 * XREFs of ??$emplace_back@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@$$QEAU21@@Z @ 0x180118984
 * Callers:
 *     ?AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180118FC8 (-AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerIn.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@PEAU10@00AEAV?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18011818C (--$_Uninitialized_move_al_unchecked@PEAU-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microso.c)
 *     ?_Change_array@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18011A99C (-_Change_array@-$vector@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@.c)
 */

__int64 __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::emplace_back<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  char *v10; // rax
  char *v11; // r15
  __int64 v12; // rdx
  std::_Ref_count_base *v14; // rcx
  char *v15; // [rsp+88h] [rbp+20h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 24;
    if ( v6 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 24;
    v8 = v7 >> 1;
    if ( v7 <= 0xAAAAAAAAAAAAAAALL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x18uLL);
    v11 = v10;
    v15 = v10;
    try
    {
      v12 = 3 * v6;
      v10[8 * v12] = *(_BYTE *)a2;
      *(_QWORD *)&v10[8 * v12 + 8] = 0LL;
      *(_QWORD *)&v10[8 * v12 + 16] = 0LL;
      *(_QWORD *)&v10[8 * v12 + 8] = *(_QWORD *)(a2 + 8);
      *(_QWORD *)&v10[8 * v12 + 16] = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      std::_Uninitialized_move_al_unchecked<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        *a1,
        a1[1],
        (__int64)v10);
    }
    catch ( ... )
    {
      v14 = *(std::_Ref_count_base **)&v15[24 * v6 + 16];
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      std::_Deallocate(v15, v9, 0x18uLL);
      throw;
    }
    std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Change_array(
      a1,
      v11,
      v6 + 1,
      v9);
  }
  else
  {
    *(_BYTE *)v5 = *(_BYTE *)a2;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v5 + 16) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    a1[1] += 24LL;
  }
  return a1[1] - 24;
}
