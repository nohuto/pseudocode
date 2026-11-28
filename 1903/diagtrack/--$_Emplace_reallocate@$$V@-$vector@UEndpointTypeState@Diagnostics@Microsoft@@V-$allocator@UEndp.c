/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x180046DE4
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x1800487D0 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@QEAU123@1AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180047F9C (--$_Uninitialized_move_al_unchecked@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V-$allo.c)
 *     ?_Change_array@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K1@Z @ 0x18004C45C (-_Change_array@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeStat.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Emplace_reallocate<>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  size_t v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // r14
  __int64 v13; // r13
  _QWORD *v14; // rdi
  __int64 v15; // rdx
  _QWORD *v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 result; // rax
  _QWORD *v20; // [rsp+80h] [rbp+8h]
  void *v21; // [rsp+98h] [rbp+20h]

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
  v10 = 152 * v9;
  if ( v9 > 0x1AF286BCA1AF286LL )
    v10 = -1LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v12 = v11;
  v21 = v11;
  v13 = 152 * v4;
  v14 = &v11[19 * v4];
  try
  {
    memset_0(v14, 0, 0x98uLL);
    v14[2] = 0LL;
    v14[5] = 0LL;
    v14[6] = 7LL;
    *((_WORD *)v14 + 12) = 0;
    v14[9] = 0LL;
    v14[10] = 7LL;
    *((_WORD *)v14 + 28) = 0;
    v14[15] = 0LL;
    v14[16] = 7LL;
    *((_WORD *)v14 + 52) = 0;
    *((_DWORD *)v14 + 34) = 0;
    v14[18] = 0LL;
    v20 = v14;
    v15 = a1[1];
    v16 = v12;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EndpointTypeState *,Microsoft::Diagnostics::EndpointTypeState *,std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
        v17,
        a2,
        v12);
      v20 = v12;
      v16 = v14 + 19;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EndpointTypeState *,Microsoft::Diagnostics::EndpointTypeState *,std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
      v17,
      v15,
      v16);
    std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Change_array(a1, v12, v6, v9);
    result = v13 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Destroy(v18, v20, v14 + 19);
    std::_Deallocate<16,0>(v21, 152 * v9);
    throw;
  }
  return result;
}
