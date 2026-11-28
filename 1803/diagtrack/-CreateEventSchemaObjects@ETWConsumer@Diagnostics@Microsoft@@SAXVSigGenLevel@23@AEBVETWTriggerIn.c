/*
 * XREFs of ?CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEBVETWTriggerInst@23@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@7@@Z @ 0x1801561A4
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ??4?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180059E98 (--4-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 *     ?HasRequestForEventName@SchemaRequestManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006DE68 (-HasRequestForEventName@SchemaRequestManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-.c)
 *     ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEBQEBG_J$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEBQEBG$$QEA_J@Z @ 0x180153814 (--$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEBQEBG_J$0A@@std@@YA-AV-$unique_ptr.c)
 *     ??$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801538F8 (--$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEve.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::CreateEventSchemaObjects(
        int a1,
        __int64 a2,
        __int64 *a3,
        void **a4)
{
  __int64 v6; // rbp
  __int64 *v8; // rax
  void *v9; // rsi
  void *v10; // rdi
  __int64 v11; // rbx
  __int64 *FullyQualifiedName; // rax
  __int64 *v13; // rax
  __int64 v14; // rcx
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  void *Block; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  if ( (*(_BYTE *)(a2 + 381) & 0x50) != 0 )
  {
    if ( a1 )
    {
      v8 = std::make_unique<Microsoft::Diagnostics::EventSignatureBuilder,,0>(&Block);
      if ( a4 != (void **)v8 )
      {
        a2 = *v8;
        *v8 = 0LL;
        v9 = *a4;
        *a4 = (void *)a2;
        if ( v9 )
        {
          std::vector<unsigned char>::_Tidy((__int64)v9);
          operator delete(v9);
        }
      }
      v10 = Block;
      if ( Block )
      {
        std::vector<unsigned char>::_Tidy((__int64)Block);
        operator delete(v10);
      }
    }
    if ( (unsigned int)(a1 - 3) <= 1
      || a1 == 2
      && (v11 = (__int64)*(&xmmword_1802D68B8 + 1),
          FullyQualifiedName = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v6),
          Microsoft::Diagnostics::SchemaRequestManager::HasRequestForEventName(v11, FullyQualifiedName)) )
    {
      Block = (void *)0x400000000000LL;
      v13 = std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,unsigned short const * const &,__int64,0>(
              v15,
              a2,
              &Block);
      std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::operator=(a3, v13);
      if ( v15[0] )
        std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v14);
    }
  }
}
