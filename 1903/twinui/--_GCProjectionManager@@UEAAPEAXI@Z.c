/*
 * XREFs of ??_GCProjectionManager@@UEAAPEAXI@Z @ 0x180359DE4
 * Callers:
 *     ??_ECProjectionManager@@WEI@EAAPEAXI@Z @ 0x1800D61B0 (--_ECProjectionManager@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProjectionManager@@UEAA@XZ @ 0x180359A38 (--1CProjectionManager@@UEAA@XZ.c)
 */

CProjectionManager *__fastcall CProjectionManager::`scalar deleting destructor'(CProjectionManager *this, char a2)
{
  CProjectionManager::~CProjectionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
