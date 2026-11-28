/*
 * XREFs of ??1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088E24
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$19 @ 0x1800377E0 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$19.c)
 * Callees:
 *     ?_Tidy@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800029C0 (-_Tidy@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStri.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog(
        Microsoft::Diagnostics::BlackBox::CircularStringLog *this)
{
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy((__int64)this + 88);
  _Mtx_destroy_in_situ(this);
}
