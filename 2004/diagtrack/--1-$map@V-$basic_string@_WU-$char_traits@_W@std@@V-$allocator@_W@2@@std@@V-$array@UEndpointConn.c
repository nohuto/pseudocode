/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@@std@@QEAA@XZ @ 0x18014FEF4
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::AddEndpointConfig_::_1_::dtor$1 @ 0x1802AEC6E (_Microsoft--Diagnostics--AsimovEndpointConfig--AddEndpointConfig_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::AsimovEndpointConfig_::_1_::dtor$2 @ 0x1802B8E9C (_Microsoft--Diagnostics--AsimovEndpointConfig--AsimovEndpointConfig_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::AsimovEndpointConfig_::_1_::dtor$3 @ 0x1802B8EB2 (_Microsoft--Diagnostics--AsimovEndpointConfig--AsimovEndpointConfig_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::AsimovEndpointConfig_::_1_::dtor$4 @ 0x1802B8EC8 (_Microsoft--Diagnostics--AsimovEndpointConfig--AsimovEndpointConfig_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::AsimovEndpointConfig_::_1_::dtor$5 @ 0x1802B8EDE (_Microsoft--Diagnostics--AsimovEndpointConfig--AsimovEndpointConfig_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::map<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>::~map<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>(
        _QWORD *a1)
{
  return std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>,void *>>>(
           a1,
           (__int64)a1);
}
