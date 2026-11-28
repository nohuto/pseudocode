/*
 * XREFs of ??_GCAutoplayUIData@@EEAAPEAXI@Z @ 0x180158FB0
 * Callers:
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x18015911C (-Release@CAutoplayUIData@@QEAAKXZ.c)
 * Callees:
 *     ??1CAutoplayUIData@@EEAA@XZ @ 0x180158F70 (--1CAutoplayUIData@@EEAA@XZ.c)
 */

CAutoplayUIData *__fastcall CAutoplayUIData::`scalar deleting destructor'(CAutoplayUIData *this, char a2)
{
  CAutoplayUIData::~CAutoplayUIData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
