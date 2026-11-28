/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x180069B2C
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x18006B0AC (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x18006AB34 (--$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@-$_Default_allocator_traits@V-$alloca.c)
 *     ??0EndpointTypeState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18006B740 (--0EndpointTypeState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?_Change_array@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K1@Z @ 0x18006E368 (-_Change_array@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeStat.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Emplace_reallocate<>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // r12
  __int64 v5; // rdx
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  size_t v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // r12
  _QWORD *v14; // r13
  __int64 v15; // r10
  __int64 v16; // r9
  char *v17; // r11
  __int64 v18; // r9
  __int64 v19; // r10
  char *v20; // r10
  __int64 v21; // r9
  char *v22; // r9
  __int64 v23; // r10
  __int64 v24; // rcx
  __int64 result; // rax
  __int64 v26; // rcx
  _QWORD *v27; // [rsp+70h] [rbp+8h]
  __int64 v28; // [rsp+80h] [rbp+18h]
  _QWORD *v29; // [rsp+88h] [rbp+20h]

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
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v12 = v11;
  v29 = v11;
  v13 = 23 * v4;
  v14 = &v11[v13];
  v28 = (__int64)&v11[v13 + 23];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,>(
      &v11[v13 + 23],
      &v11[v13]);
    v27 = v14;
    v15 = a1[1];
    v16 = *a1;
    if ( v2 == v15 )
    {
      if ( v16 != v15 )
      {
        v17 = (char *)v12 - v16;
        do
        {
          Microsoft::Diagnostics::EndpointTypeState::EndpointTypeState(&v17[v16], v16);
          v16 = v18 + 184;
        }
        while ( v16 != v19 );
      }
    }
    else
    {
      if ( v16 != v2 )
      {
        v20 = (char *)v12 - v16;
        do
        {
          Microsoft::Diagnostics::EndpointTypeState::EndpointTypeState(&v20[v16], v16);
          v16 = v21 + 184;
        }
        while ( v16 != v2 );
        v15 = a1[1];
      }
      v27 = v12;
      if ( v2 != v15 )
      {
        v22 = (char *)v12 + v13 * 8 - v2 + 184;
        do
        {
          Microsoft::Diagnostics::EndpointTypeState::EndpointTypeState(&v22[v2], v2);
          v2 += 184LL;
        }
        while ( v2 != v23 );
      }
    }
    std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Change_array(a1, v12, v6, v9, -2LL);
    result = v13 * 8 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Destroy(v24, v27, v28);
    std::allocator<Microsoft::Diagnostics::EndpointTypeState>::deallocate(v26, v29, v9);
    throw;
  }
  return result;
}
