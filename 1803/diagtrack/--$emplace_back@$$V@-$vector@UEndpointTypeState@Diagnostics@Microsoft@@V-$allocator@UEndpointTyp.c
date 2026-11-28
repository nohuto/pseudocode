/*
 * XREFs of ??$emplace_back@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUEndpointTypeState@Diagnostics@Microsoft@@XZ @ 0x180056750
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180058F84 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VBandwidthMonitor@Diagnostics@Mic.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800561FC (--$_Uninitialized_move_al_unchecked@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V-$allo.c)
 *     ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x18005651C (--$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@-$_Default_allocator_traits@V-$alloca.c)
 *     ?_Change_array@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K1@Z @ 0x18005C1B4 (-_Change_array@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeStat.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::emplace_back<>(__int64 a1)
{
  _WORD *v2; // r8
  _WORD *v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  _WORD *v8; // rax
  __int64 v9; // rcx
  _WORD *v10; // r14
  __int64 v11; // rcx
  char *v13; // [rsp+78h] [rbp+10h]

  v2 = *(_WORD **)(a1 + 16);
  v3 = *(_WORD **)(a1 + 8);
  if ( v2 == v3 )
  {
    v4 = ((__int64)v3 - *(_QWORD *)a1) / 152;
    if ( v4 == 0x1AF286BCA1AF286LL )
      std::_Xlength_error("vector<T> too long");
    v5 = ((__int64)v2 - *(_QWORD *)a1) / 152;
    v6 = v5 >> 1;
    if ( v5 <= 0x1AF286BCA1AF286LL - (v5 >> 1) )
    {
      v7 = v6 + v5;
      if ( v6 + v5 < v4 + 1 )
        v7 = v4 + 1;
    }
    else
    {
      v7 = v4 + 1;
    }
    v8 = std::_Allocate<std::_Default_allocate_traits<1>>(v7, 0x98uLL);
    v10 = v8;
    v13 = (char *)v8;
    try
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,>(
        v9,
        &v8[76 * v4]);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EndpointTypeState *,Microsoft::Diagnostics::EndpointTypeState *,std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
        *(char **)a1,
        *(char **)(a1 + 8),
        v10);
    }
    catch ( ... )
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::destroy<Microsoft::Diagnostics::EndpointTypeState>(
        v11,
        (__int64)&v13[152 * v4]);
      std::_Deallocate(v13, v7, 0x98uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Change_array(a1, v10, v4 + 1, v7);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,>(
      (__int64)v3,
      v3);
    *(_QWORD *)(a1 + 8) += 152LL;
  }
  return *(_QWORD *)(a1 + 8) - 152LL;
}
