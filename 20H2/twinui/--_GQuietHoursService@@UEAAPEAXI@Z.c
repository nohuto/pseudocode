/*
 * XREFs of ??_GQuietHoursService@@UEAAPEAXI@Z @ 0x1803323A0
 * Callers:
 *     ??_EQuietHoursService@@WBI@EAAPEAXI@Z @ 0x1800D8070 (--_EQuietHoursService@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1QuietHoursService@@UEAA@XZ @ 0x1803322A4 (--1QuietHoursService@@UEAA@XZ.c)
 */

QuietHoursService *__fastcall QuietHoursService::`scalar deleting destructor'(QuietHoursService *this, char a2)
{
  QuietHoursService::~QuietHoursService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
