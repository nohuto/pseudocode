/*
 * XREFs of ??1CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013CA0
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18005104C (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 *     ?_Change_array@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K1@Z @ 0x18005647C (-_Change_array@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeStat.c)
 *     ?_Destroy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0@Z @ 0x180056730 (-_Destroy@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Dia.c)
 *     ?_Tidy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180056F04 (-_Tidy@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Diagno.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::CustomRequestFieldData::~CustomRequestFieldData(__int64 this)
{
  std::wstring::~wstring(this);
}
