/*
 * XREFs of ??1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072910
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$21 @ 0x18002E300 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$21.c)
 * Callees:
 *     ?_Tidy@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180003450 (-_Tidy@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStri.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog(
        Microsoft::Diagnostics::BlackBox::CircularStringLog *this)
{
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy((__int64)this + 88);
  _Mtx_destroy_in_situ(this);
}
