/*
 * XREFs of ??_GCCHSWubiIME_EUDP@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135E50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDP@DataModel@SystemSettings@@UEAA@XZ @ 0x180132C04 (--1CCHSWubiIME_EUDP@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EUDP *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDP::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EUDP *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDP::~CCHSWubiIME_EUDP(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
