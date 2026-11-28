/*
 * XREFs of ??1CAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x180188768
 * Callers:
 *     ??_GCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801887B0 (--_GCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::~CAccountEnthusiastData(HSTRING *this)
{
  *this = (HSTRING)&SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
  WindowsDeleteString(this[1]);
  WindowsDeleteString(this[2]);
}
