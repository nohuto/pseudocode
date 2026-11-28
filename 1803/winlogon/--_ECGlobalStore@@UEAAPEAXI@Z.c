/*
 * XREFs of ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x1400126A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140001AC8 (--3@YAXPEAX@Z.c)
 *     ??1CGlobalStore@@UEAA@XZ @ 0x1400125D8 (--1CGlobalStore@@UEAA@XZ.c)
 */

CGlobalStore *__fastcall CGlobalStore::`vector deleting destructor'(CGlobalStore *this, char a2)
{
  CGlobalStore::~CGlobalStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
