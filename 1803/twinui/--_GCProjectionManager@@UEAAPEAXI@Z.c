/*
 * XREFs of ??_GCProjectionManager@@UEAAPEAXI@Z @ 0x1802D4CB8
 * Callers:
 *     ??_ECProjectionManager@@WEI@EAAPEAXI@Z @ 0x180072190 (--_ECProjectionManager@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProjectionManager@@UEAA@XZ @ 0x1802D4934 (--1CProjectionManager@@UEAA@XZ.c)
 */

CProjectionManager *__fastcall CProjectionManager::`scalar deleting destructor'(CProjectionManager *this, char a2)
{
  CProjectionManager::~CProjectionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
