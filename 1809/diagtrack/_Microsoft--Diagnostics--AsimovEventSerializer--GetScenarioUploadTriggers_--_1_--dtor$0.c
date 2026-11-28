/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::GetScenarioUploadTriggers_::_1_::dtor$0 @ 0x180052E3D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800525EC (--1-$map@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U-$less@_K@std@@V-$allocator@U-$pai.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::GetScenarioUploadTriggers_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::map<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState>::~map<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState>(*(void ***)(a2 + 96));
  }
}
