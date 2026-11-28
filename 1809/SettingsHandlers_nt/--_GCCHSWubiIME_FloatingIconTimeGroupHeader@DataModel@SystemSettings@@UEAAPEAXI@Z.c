/*
 * XREFs of ??_GCCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CAE4 (--1CCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_FloatingIconTimeGroupHeader *__fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTimeGroupHeader::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTimeGroupHeader *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_FloatingIconTimeGroupHeader::~CCHSWubiIME_FloatingIconTimeGroupHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
