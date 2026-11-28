/*
 * XREFs of ??_ECHighContrastTheme@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180063070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHighContrastTheme@DataModel@SystemSettings@@UEAA@XZ @ 0x1800630B0 (--1CHighContrastTheme@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrastTheme *__fastcall SystemSettings::DataModel::CHighContrastTheme::`vector deleting destructor'(
        SystemSettings::DataModel::CHighContrastTheme *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastTheme::~CHighContrastTheme(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
