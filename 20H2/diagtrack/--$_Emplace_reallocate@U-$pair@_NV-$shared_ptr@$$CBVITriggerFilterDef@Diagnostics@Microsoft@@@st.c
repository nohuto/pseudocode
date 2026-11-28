/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x18001F9EC
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180021360 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18007F0CC (--$_Destroy_range@V-$allocator@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std.c)
 *     ??$_Uninitialized_move@PEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18011FC80 (--$_Uninitialized_move@PEAU-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rcx
  _QWORD *v19; // rbx
  _QWORD *v21; // r15
  std::_Ref_count_base *v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-48h]
  __int64 v27; // [rsp+70h] [rbp+8h]
  unsigned __int64 v28; // [rsp+78h] [rbp+10h]
  __int64 v29; // [rsp+88h] [rbp+20h]

  v6 = (a2 - *a1) / 24;
  v7 = (a1[1] - *a1) / 24;
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    goto LABEL_24;
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 24;
  if ( v9 > 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v10 = v8;
  }
  else
  {
    v10 = (v9 >> 1) + v9;
    if ( v10 < v8 )
      v10 = v8;
  }
  v28 = v10;
  v11 = 24 * v10;
  v12 = 24 * v10;
  if ( v10 > 0xAAAAAAAAAAAAAAALL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v29 = 3 * v6;
  v14 = v13 + 24 * v6;
  v15 = v14 + 24;
  v26 = v14 + 24;
  *(_BYTE *)v14 = *(_BYTE *)a3;
  *(_QWORD *)(v14 + 8) = 0LL;
  *(_QWORD *)(v14 + 16) = 0LL;
  *(_QWORD *)(v14 + 8) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(v14 + 16) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    v18 = v13;
    while ( v17 != v16 )
    {
      *(_BYTE *)v18 = *(_BYTE *)v17;
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 8) = *(_QWORD *)(v17 + 8);
      *(_QWORD *)(v18 + 16) = *(_QWORD *)(v17 + 16);
      *(_QWORD *)(v17 + 8) = 0LL;
      *(_QWORD *)(v17 + 16) = 0LL;
      v18 += 24LL;
      v17 += 24LL;
    }
    std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(v18, v18);
  }
  else
  {
    try
    {
      std::_Uninitialized_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
        *a1,
        a2,
        v13);
      v27 = v13;
      std::_Uninitialized_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
        a2,
        a1[1],
        v15);
    }
    catch ( ... )
    {
      std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Destroy(v25, v27, v26);
      std::_Deallocate<16,0>(v13, 24 * v28);
      throw;
    }
  }
  v19 = (_QWORD *)*a1;
  if ( *a1 )
  {
    v21 = (_QWORD *)a1[1];
    if ( v19 != v21 )
    {
      do
      {
        v22 = (std::_Ref_count_base *)v19[2];
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        v19 += 3;
      }
      while ( v19 != v21 );
      v19 = (_QWORD *)*a1;
    }
    v23 = 24 * ((a1[2] - (__int64)v19) / 24);
    if ( v23 < 0x1000 )
      goto LABEL_20;
    v23 += 39LL;
    v24 = *(v19 - 1);
    if ( (unsigned __int64)v19 - v24 - 8 <= 0x1F )
    {
      v19 = (_QWORD *)*(v19 - 1);
LABEL_20:
      operator delete(v19, (const struct std::nothrow_t *)v23);
      goto LABEL_13;
    }
    _o__invalid_parameter_noinfo_noreturn(v24, v23);
    __debugbreak();
LABEL_24:
    std::_Xlength_error("vector<T> too long");
  }
LABEL_13:
  *a1 = v13;
  a1[1] = v13 + 24 * v8;
  a1[2] = v13 + v11;
  return *a1 + 8 * v29;
}
