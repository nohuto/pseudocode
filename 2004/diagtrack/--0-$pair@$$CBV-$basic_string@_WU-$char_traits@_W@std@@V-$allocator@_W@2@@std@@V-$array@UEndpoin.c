/*
 * XREFs of ??0?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@QEAA@AEBU01@@Z @ 0x18008D304
 * Callers:
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@@std@@AEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@2@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@@1@PEAU01@AEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@1@@Z @ 0x18008D29C (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits_ea_18008D29C.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x180161D08 (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>(
        __int64 a1,
        __int64 a2)
{
  std::wstring::wstring(a1, a2);
  `eh vector copy constructor iterator'(
    (void *)(a1 + 32),
    (void *)(a2 + 32),
    0x48uLL,
    3uLL,
    (void (*)(void *, void *))Microsoft::Diagnostics::EndpointConnectionSpec::EndpointConnectionSpec,
    (void (*)(void *))std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>);
  return a1;
}
