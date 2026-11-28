/*
 * XREFs of ??_GCDUISizerElement@@UEAAPEAXI@Z @ 0x18010D450
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800F7E64 (--1CElementWithSite@@MEAA@XZ.c)
 */

CDUISizerElement *__fastcall CDUISizerElement::`scalar deleting destructor'(CDUISizerElement *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
