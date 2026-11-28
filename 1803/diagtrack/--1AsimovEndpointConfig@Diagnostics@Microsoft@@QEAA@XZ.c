/*
 * XREFs of ??1AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800598FC
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$8 @ 0x18005932F (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$8.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800599E0 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B364 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000DB4C (--1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@@std@@QEAA@XZ @ 0x1800596F0 (--1-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$array@UEn.c)
 *     ??1?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A5FE0 (--1-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::~AsimovEndpointConfig(
        Microsoft::Diagnostics::AsimovEndpointConfig *this)
{
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((Microsoft::Diagnostics::AsimovEndpointConfig *)((char *)this + 1448));
  `eh vector destructor iterator'(
    (char *)this + 1232,
    72LL,
    3LL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  `eh vector destructor iterator'(
    (char *)this + 1016,
    72LL,
    3LL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  Microsoft::Diagnostics::EnterpriseData::~EnterpriseData((Microsoft::Diagnostics::AsimovEndpointConfig *)((char *)this + 384));
  std::wstring::_Tidy_deallocate((__int64)this + 344);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((char *)this + 296);
  std::list<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>::~list<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>((char **)this + 35);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((char *)this + 232);
  std::list<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>::~list<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>((char **)this + 27);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((char *)this + 168);
  std::list<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>::~list<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>((char **)this + 19);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((char *)this + 104);
  std::list<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>::~list<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>((char **)this + 11);
  _Mtx_destroy_in_situ(this);
}
