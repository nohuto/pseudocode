/*
 * XREFs of ?CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEBVETWTriggerInst@23@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@7@@Z @ 0x1801A7C0C
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801B69F0 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_J$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEAUPrivacyDataType@@$$QEA_J@Z @ 0x180025440 (--$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEBV-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??4?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006C1E4 (--4-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 *     ??R?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Diagnostics@Microsoft@@@Z @ 0x18006C43C (--R-$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Dia.c)
 *     ?HasRequestForEventName@SchemaRequestManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007373C (-HasRequestForEventName@SchemaRequestManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_.c)
 *     ??$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801A5384 (--$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEve.c)
 *     ??R?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@QEBAXPEAVEventSignatureBuilder@Diagnostics@Microsoft@@@Z @ 0x1801A6870 (--R-$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@QEBAXPEAVEventSignatureB.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::CreateEventSchemaObjects(
        int a1,
        _BYTE *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v6; // rsi
  __int64 *v8; // rax
  __int64 v9; // rcx
  void *v10; // rdi
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF
  void *v15; // [rsp+58h] [rbp+10h] BYREF

  v6 = (__int64)a2;
  if ( (a2[381] & 0x50) != 0 )
  {
    if ( a1 )
    {
      v8 = std::make_unique<Microsoft::Diagnostics::EventSignatureBuilder,,0>(&v15);
      if ( a4 != v8 )
      {
        v9 = *v8;
        *v8 = 0LL;
        a2 = (_BYTE *)*a4;
        *a4 = v9;
        if ( a2 )
          std::default_delete<Microsoft::Diagnostics::EventSignatureBuilder>::operator()(v9, a2);
      }
      v10 = v15;
      if ( v15 )
      {
        std::vector<unsigned char>::_Tidy((__int64)v15);
        operator delete(v10, (const struct std::nothrow_t *)0x18);
      }
    }
    if ( (unsigned int)(a1 - 3) <= 1
      || a1 == 2
      && (v14 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v6, &v13),
          Microsoft::Diagnostics::SchemaRequestManager::HasRequestForEventName(
            (__int64)xmmword_180345020,
            (unsigned __int16 **)&v14)) )
    {
      *(_QWORD *)&v13 = 0x1000000LL;
      v15 = (void *)0x400000000000LL;
      v11 = std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,std::wstring_view const &,PrivacyDataType,__int64,0>(
              &v14,
              (__int64)a2,
              &v13,
              &v15);
      std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::operator=(a3, v11);
      if ( (_QWORD)v14 )
        std::default_delete<Microsoft::Diagnostics::BandwidthMonitor>::operator()(
          v12,
          (void (__fastcall ***)(_QWORD, __int64))v14);
    }
  }
}
