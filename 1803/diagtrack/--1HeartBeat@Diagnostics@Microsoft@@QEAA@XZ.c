/*
 * XREFs of ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801999CC
 * Callers:
 *     ??_GHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800729E4 (--_GHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$3 @ 0x180180EBD (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$3.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180180FD0 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$2 @ 0x180181FAA (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$2.c)
 *     ??_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180181FD0 (--_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019CC98 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::~HeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(this);
  std::vector<ValueTypePair>::_Tidy((__int64)this + 368);
  std::wstring::_Tidy_deallocate((__int64)this + 320);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
  std::wstring::_Tidy_deallocate((__int64)this);
}
