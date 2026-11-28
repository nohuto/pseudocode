/*
 * XREFs of ??_GCCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D690
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CA60 (--1CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion *__fastcall SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::~CCHSWubiIME_ChangeImeVersion(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
