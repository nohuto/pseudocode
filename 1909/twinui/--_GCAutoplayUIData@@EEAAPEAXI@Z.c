/*
 * XREFs of ??_GCAutoplayUIData@@EEAAPEAXI@Z @ 0x1801790A0
 * Callers:
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180179208 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 * Callees:
 *     ??1CAutoplayUIData@@EEAA@XZ @ 0x180179060 (--1CAutoplayUIData@@EEAA@XZ.c)
 */

CAutoplayUIData *__fastcall CAutoplayUIData::`scalar deleting destructor'(CAutoplayUIData *this, char a2)
{
  CAutoplayUIData::~CAutoplayUIData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
