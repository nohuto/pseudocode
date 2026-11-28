/*
 * XREFs of ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18016AB54
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x18016A574 (--$_Emplace_reallocate@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18016A538 (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 *     ??0EndpointTypeState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18016B19C (--0EndpointTypeState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 */

Microsoft::Diagnostics::EndpointTypeState *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *,Microsoft::Diagnostics::EndpointTypeState *,std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::EndpointTypeState *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  __int64 v7; // rdx
  __int64 v8; // r10

  v5 = a1;
  if ( a1 != a2 )
  {
    do
    {
      Microsoft::Diagnostics::EndpointTypeState::EndpointTypeState(a3, v5);
      a3 = (Microsoft::Diagnostics::EndpointTypeState *)((char *)a3 + v6);
      v5 = v6 + v7;
    }
    while ( v5 != v8 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(a3, a3);
  return a3;
}
