/*
 * XREFs of ??_GCorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180146A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x180146A80 (--1CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *__fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::`scalar deleting destructor'(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::~CorpDeviceEmailDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
