/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x180159304
 * Callers:
 *     ?AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18015A4F0 (-AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerIn.c)
 *     ?GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@XZ @ 0x18015AC30 (-GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$vector@U-$pair@_NV-$shared_p.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18015DBBC (-_Change_array@-$vector@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@s.c)
 */

__int64 __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r12
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r12
  _QWORD *v15; // r9
  char *v16; // r8
  char *v17; // rcx
  _QWORD *v18; // rdx
  signed __int64 v19; // rcx
  _QWORD *v20; // rdx
  signed __int64 v21; // rcx
  _QWORD *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 result; // rax
  void *v26; // [rsp+20h] [rbp-38h]
  __int64 v27; // [rsp+60h] [rbp+8h]
  __int64 v28; // [rsp+78h] [rbp+20h]

  v6 = (a2 - *a1) / 24;
  v7 = (a1[1] - *a1) / 24;
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 24;
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 24 * v11;
  if ( v11 > 0xAAAAAAAAAAAAAAALL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 3 * v6;
  v15 = &v13[v14];
  v28 = (__int64)&v13[v14 + 3];
  try
  {
    *(_BYTE *)v15 = *(_BYTE *)a3;
    v15[1] = 0LL;
    v15[2] = 0LL;
    v15[1] = *(_QWORD *)(a3 + 8);
    v15[2] = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    v27 = (__int64)&v13[v14];
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v13 + 1;
        v19 = v17 - (char *)v13;
        do
        {
          *((_BYTE *)v18 - 8) = *((_BYTE *)v18 + v19 - 8);
          *v18 = 0LL;
          v18[1] = 0LL;
          *v18 = *(_QWORD *)((char *)v18 + v19);
          v18[1] = *(_QWORD *)((char *)v18 + v19 + 8);
          *(_QWORD *)((char *)v18 + v19) = 0LL;
          *(_QWORD *)((char *)v18 + v19 + 8) = 0LL;
          v18 += 3;
        }
        while ( (char *)v18 + v19 - 8 != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v20 = v13 + 1;
        v21 = v17 - (char *)v13;
        do
        {
          *((_BYTE *)v20 - 8) = *((_BYTE *)v20 + v21 - 8);
          *v20 = 0LL;
          v20[1] = 0LL;
          *v20 = *(_QWORD *)((char *)v20 + v21);
          v20[1] = *(_QWORD *)((char *)v20 + v21 + 8);
          *(_QWORD *)((char *)v20 + v21) = 0LL;
          *(_QWORD *)((char *)v20 + v21 + 8) = 0LL;
          v20 += 3;
        }
        while ( (char *)v20 + v21 - 8 != a2 );
        v16 = a1[1];
      }
      v27 = (__int64)v13;
      if ( a2 != v16 )
      {
        v22 = v15 + 4;
        v23 = &a2[-(v14 * 8)] - (char *)v13;
        do
        {
          *((_BYTE *)v22 - 8) = *((_BYTE *)v22 + v23 - 32);
          *v22 = 0LL;
          v22[1] = 0LL;
          *v22 = *(_QWORD *)((char *)v22 + v23 - 24);
          v22[1] = *(_QWORD *)((char *)v22 + v23 - 16);
          *(_QWORD *)((char *)v22 + v23 - 24) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 16) = 0LL;
          v22 += 3;
        }
        while ( (char *)v22 + v23 - 32 != v16 );
      }
    }
    std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Change_array(
      a1,
      v13,
      v8,
      v11,
      v13,
      -2LL);
    result = (__int64)&(*a1)[v14 * 8];
  }
  catch ( ... )
  {
    std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Destroy(v24, v27, v28);
    std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)(24 * v11));
    throw;
  }
  return result;
}
