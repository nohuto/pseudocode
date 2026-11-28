/*
 * XREFs of ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x18036F5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x18003F0E8 (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CRecycleBinManager *__fastcall CRecycleBinManager::`scalar deleting destructor'(CRecycleBinManager *this, char a2)
{
  CRecycleBinManager::~CRecycleBinManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
