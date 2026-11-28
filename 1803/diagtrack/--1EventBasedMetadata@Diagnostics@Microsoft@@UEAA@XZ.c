/*
 * XREFs of ??1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D2A28
 * Callers:
 *     ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D2AF0 (--1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::LastUnlockTimeMetadata::LastUnlockTimeMetadata_::_1_::dtor$0 @ 0x1800D9A45 (_Microsoft--Diagnostics--LastUnlockTimeMetadata--LastUnlockTimeMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LastLogonTimeMetadata::LastLogonTimeMetadata_::_1_::dtor$0 @ 0x1800D9DAD (_Microsoft--Diagnostics--LastLogonTimeMetadata--LastLogonTimeMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::LastDeviceArrivalTimeMetadata_::_1_::dtor$0 @ 0x1800DA23E (_Microsoft--Diagnostics--LastDeviceArrivalTimeMetadata--LastDeviceArrivalTimeMetadata_--_1_--dto.c)
 *     _Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::LastResumeFromHibernateTimeMetadata_::_1_::dtor$0 @ 0x1800DA591 (_Microsoft--Diagnostics--LastResumeFromHibernateTimeMetadata--LastResumeFromHibernateTimeMetadat.c)
 *     ??_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DA5C0 (--_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata::LastResumeFromStandbyTimeMetadata_::_1_::dtor$0 @ 0x1800DAA4D (_Microsoft--Diagnostics--LastResumeFromStandbyTimeMetadata--LastResumeFromStandbyTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::IsContinuumSessionActiveMetadata_::_1_::dtor$0 @ 0x1800DAF07 (_Microsoft--Diagnostics--IsContinuumSessionActiveMetadata--IsContinuumSessionActiveMetadata_--_1.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18010F7AC (-_Tidy@-$vector@V-$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U-$default_delete@VITrig.c)
 */

void __fastcall Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(
        Microsoft::Diagnostics::EventBasedMetadata *this)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 6);
    if ( v1 != v3 )
    {
      do
      {
        v4 = *(std::_Ref_count_base **)(v1 + 8);
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v1 += 16LL;
      }
      while ( v1 != v3 );
      v1 = *((_QWORD *)this + 5);
    }
    std::_Deallocate((char *)v1, (*((_QWORD *)this + 7) - v1) >> 4, 0x10uLL);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy((char *)this + 16);
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
