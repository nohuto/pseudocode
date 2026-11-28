/*
 * XREFs of ??_GCAutoplayUIData@@EEAAPEAXI@Z @ 0x18017A3A0
 * Callers:
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x18017A508 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 * Callees:
 *     ??1CAutoplayUIData@@EEAA@XZ @ 0x18017A360 (--1CAutoplayUIData@@EEAA@XZ.c)
 */

CAutoplayUIData *__fastcall CAutoplayUIData::`scalar deleting destructor'(CAutoplayUIData *this, char a2)
{
  CAutoplayUIData::~CAutoplayUIData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
