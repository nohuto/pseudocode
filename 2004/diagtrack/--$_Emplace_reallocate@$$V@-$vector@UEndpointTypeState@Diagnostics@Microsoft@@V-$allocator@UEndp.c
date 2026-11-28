/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x180173BF4
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180174458 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x180173AB8 (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 *     ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x180174204 (--$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V-$allocator@UEndpoi.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Emplace_reallocate<>(char **a1, char *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // r13
  size_t v11; // rcx
  char *v12; // rax
  char *v13; // rdi
  char *v14; // rsi
  char *v15; // r15
  char *v16; // rdx
  char *v17; // rcx
  __int64 result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  char *v20; // [rsp+20h] [rbp-48h]
  char *v21; // [rsp+70h] [rbp+8h]
  unsigned __int64 v22; // [rsp+78h] [rbp+10h]
  __int64 v23; // [rsp+80h] [rbp+18h]

  v4 = (a2 - *a1) / 152;
  v5 = (a1[1] - *a1) / 152;
  if ( v5 == 0x1AF286BCA1AF286LL )
    std::_Xlength_error("vector<T> too long");
  v6 = v5 + 1;
  v7 = (a1[2] - *a1) / 152;
  v8 = v7 >> 1;
  if ( v7 <= 0x1AF286BCA1AF286LL - (v7 >> 1) )
  {
    v9 = v8 + v7;
    if ( v8 + v7 < v6 )
      v9 = v6;
  }
  else
  {
    v9 = v6;
  }
  v22 = v9;
  v10 = 152 * v9;
  v11 = 152 * v9;
  if ( v9 > 0x1AF286BCA1AF286LL )
    v11 = -1LL;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v13 = v12;
  v19 = v12;
  v23 = 152 * v4;
  v14 = &v12[152 * v4];
  v15 = v14 + 152;
  try
  {
    memset_0(v14, 0, 0x98uLL);
    *((_QWORD *)v14 + 2) = 0LL;
    *((_QWORD *)v14 + 5) = 0LL;
    *((_QWORD *)v14 + 6) = 7LL;
    *((_WORD *)v14 + 12) = 0;
    *((_QWORD *)v14 + 9) = 0LL;
    *((_QWORD *)v14 + 10) = 7LL;
    *((_WORD *)v14 + 28) = 0;
    *((_QWORD *)v14 + 15) = 0LL;
    *((_QWORD *)v14 + 16) = 7LL;
    *((_WORD *)v14 + 52) = 0;
    *((_DWORD *)v14 + 34) = 0;
    *((_QWORD *)v14 + 18) = 0LL;
    v21 = v14;
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      v15 = v13;
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *,Microsoft::Diagnostics::EndpointTypeState *,std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
        v17,
        a2,
        v13,
        a1,
        v19);
      v21 = v13;
      v16 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *,Microsoft::Diagnostics::EndpointTypeState *,std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
      v17,
      v16,
      v15,
      a1,
      v19);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(*a1, a1[1]);
      std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(152 * ((a1[2] - *a1) / 152)));
    }
    *a1 = v13;
    a1[1] = &v13[152 * v6];
    a1[2] = &v13[v10];
    result = (__int64)&(*a1)[v23];
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(v21, v14 + 152);
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)(152 * v22));
    throw;
  }
  return result;
}
