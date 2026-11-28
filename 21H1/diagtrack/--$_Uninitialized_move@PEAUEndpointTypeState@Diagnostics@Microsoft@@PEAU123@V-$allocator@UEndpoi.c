/*
 * XREFs of ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18017B6D4
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x18017B0C4 (--$_Emplace_reallocate@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18017AF88 (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 *     ??$_Emplace_back@UEndpointTypeState@Diagnostics@Microsoft@@@?$_Uninitialized_backout_al@PEAUEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x18017AFE0 (--$_Emplace_back@UEndpointTypeState@Diagnostics@Microsoft@@@-$_Uninitialized_backout_al@PEAUEndp.c)
 */

char *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *,Microsoft::Diagnostics::EndpointTypeState *,std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
        __int64 a1,
        __int64 a2,
        char *a3,
        __int64 a4)
{
  char *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r10
  char *v10; // [rsp+20h] [rbp-28h] BYREF
  char *v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v12 = a4;
  v5 = a3;
  v6 = a1;
  v10 = a3;
  v11 = a3;
  if ( a1 != a2 )
  {
    do
    {
      std::_Uninitialized_backout_al<Microsoft::Diagnostics::EndpointTypeState *>::_Emplace_back<Microsoft::Diagnostics::EndpointTypeState>(
        (__int64)&v10,
        v6);
      v6 = v7 + 152;
    }
    while ( v6 != v8 );
    v5 = v11;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(v5, v5);
  return v5;
}
