/*
 * XREFs of ?Release@CSelectionManager@@UEAAKXZ @ 0x18039F3E0
 * Callers:
 *     ??1CListViewHost@@EEAA@XZ @ 0x180399C94 (--1CListViewHost@@EEAA@XZ.c)
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x18039B0A4 (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 * Callees:
 *     ??_GCSelectionManager@@AEAAPEAXI@Z @ 0x18039ADF0 (--_GCSelectionManager@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CSelectionManager::Release(CSelectionManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CSelectionManager::`scalar deleting destructor'(this);
  return v1;
}
