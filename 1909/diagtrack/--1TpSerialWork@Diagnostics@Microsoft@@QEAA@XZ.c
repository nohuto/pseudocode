/*
 * XREFs of ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E16C
 * Callers:
 *     ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180005334 (--1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$17 @ 0x1800A0AA3 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$17.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A10D8 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$13 @ 0x1800C225E (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$13.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C2414 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$12 @ 0x1800F3D39 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$13 @ 0x1800F3D4C (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$13.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F3E58 (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$4 @ 0x180131B93 (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$4.c)
 *     ??1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013226C (--1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180171570 (--_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x180177490 (--1FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003CB0 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x18007EBE4 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(Microsoft::Diagnostics::TpSerialWork *this)
{
  _TP_WORK *v2; // rbx
  _QWORD **v3; // rax
  _QWORD *v4; // rsi
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx

  Microsoft::Diagnostics::TpSerialWork::Close((char *)this);
  v2 = (_TP_WORK *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 13), 1);
    CloseThreadpoolWork(v2);
  }
  v3 = (_QWORD **)*((_QWORD *)this + 10);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*((_QWORD *)this + 10) + 8LL) = *((_QWORD *)this + 10);
  *((_QWORD *)this + 11) = 0LL;
  v5 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v4 != v5 )
  {
    do
    {
      v6 = (_QWORD *)*v4;
      std::function<void (void)>::`scalar deleting destructor'(v4 + 2);
      std::_Deallocate<16,0>(v4, 0x50uLL);
      v4 = v6;
      v5 = (_QWORD *)*((_QWORD *)this + 10);
    }
    while ( v6 != v5 );
  }
  std::_Deallocate<16,0>(v5, 0x50uLL);
  _Mtx_destroy_in_situ(this);
}
