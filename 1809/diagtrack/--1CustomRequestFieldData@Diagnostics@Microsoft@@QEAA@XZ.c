/*
 * XREFs of ??1CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014394
 * Callers:
 *     ?_Change_array@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K1@Z @ 0x18006E368 (-_Change_array@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeStat.c)
 *     ?_Destroy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0@Z @ 0x18006E66C (-_Destroy@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Dia.c)
 *     ?_Tidy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18006ED48 (-_Tidy@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Diagno.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::CustomRequestFieldData::~CustomRequestFieldData(__int64 this)
{
  std::wstring::~wstring(this);
}
