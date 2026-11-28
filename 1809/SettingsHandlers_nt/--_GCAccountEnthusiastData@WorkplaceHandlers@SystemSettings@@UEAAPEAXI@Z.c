/*
 * XREFs of ??_GCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801B4860
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801B4818 (--1CAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::~CAccountEnthusiastData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
