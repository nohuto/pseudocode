/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x1800510C0
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180052A18 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18005104C (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 *     ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x18005228C (--$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@-$_Default_allocator_traits@V-$alloca.c)
 *     ??0EndpointTypeState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800530E0 (--0EndpointTypeState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?_Change_array@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K1@Z @ 0x18005647C (-_Change_array@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeStat.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Emplace_reallocate<>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdx
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  size_t v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // r12
  _QWORD *v13; // rbx
  __int64 v14; // r14
  __int64 v15; // r11
  __int64 v16; // r10
  _QWORD *v17; // r9
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // r10
  __int64 v25; // r10
  __int64 v26; // r9
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 result; // rax
  __int64 v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-48h]
  _QWORD *v32; // [rsp+70h] [rbp+8h]
  __int64 v33; // [rsp+80h] [rbp+18h]

  v2 = a2;
  v4 = (a2 - *a1) / 184;
  v5 = (a1[1] - *a1) / 184;
  if ( v5 == 0x1642C8590B21642LL )
    std::_Xlength_error("vector<T> too long");
  v6 = v5 + 1;
  v7 = (a1[2] - *a1) / 184;
  v8 = v7 >> 1;
  if ( v7 <= 0x1642C8590B21642LL - (v7 >> 1) )
  {
    v9 = v8 + v7;
    if ( v8 + v7 < v6 )
      v9 = v6;
  }
  else
  {
    v9 = v6;
  }
  v10 = 184 * v9;
  if ( v9 > 0x1642C8590B21642LL )
    v10 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v33 = 184 * v4;
  v13 = &v12[23 * v4];
  v14 = (__int64)(v13 + 23);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,>(
      v11,
      v13);
    v32 = v13;
    v15 = a1[1];
    if ( v2 == v15 )
    {
      v16 = *a1;
      v17 = v12;
      if ( *a1 != v15 )
      {
        do
        {
          Microsoft::Diagnostics::EndpointTypeState::EndpointTypeState(v17, v16);
          v17 = (_QWORD *)(v18 + 184);
          v16 = v19 + 184;
        }
        while ( v16 != v20 );
      }
      v21 = (__int64)v17;
      v22 = (__int64)v17;
    }
    else
    {
      v23 = *a1;
      v24 = (__int64)v12;
      while ( v23 != v2 )
      {
        Microsoft::Diagnostics::EndpointTypeState::EndpointTypeState(v24, v23);
        v24 = v25 + 184;
        v23 = v26 + 184;
      }
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(v24, v24);
      v32 = v12;
      v27 = a1[1];
      while ( 1 )
      {
        v22 = v14;
        if ( v2 == v27 )
          break;
        Microsoft::Diagnostics::EndpointTypeState::EndpointTypeState(v14, v2);
        v14 += 184LL;
        v2 += 184LL;
      }
      v21 = v14;
    }
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(v22, v21);
    std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Change_array(a1, v12, v6, v9, v12, -2LL);
    result = v33 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Destroy(v28, v32, v13 + 23);
    std::allocator<Microsoft::Diagnostics::EndpointTypeState>::deallocate(v30, v31, v9);
    throw;
  }
  return result;
}
