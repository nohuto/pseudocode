/*
 * XREFs of ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x1400121C0
 * Callers:
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002F0DC (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x1400131B0 (--1CGlobalStore@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x140031CB0 (--3@YAXPEAX@Z.c)
 */

CGlobalStore *__fastcall CGlobalStore::`vector deleting destructor'(CGlobalStore *this, char a2)
{
  CGlobalStore::~CGlobalStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
