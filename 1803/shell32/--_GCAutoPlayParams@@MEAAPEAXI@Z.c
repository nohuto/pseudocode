/*
 * XREFs of ??_GCAutoPlayParams@@MEAAPEAXI@Z @ 0x180220DD0
 * Callers:
 *     ?Release@CAutoPlayParams@@UEAAKXZ @ 0x1802239B0 (-Release@CAutoPlayParams@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAutoPlayParams@@MEAA@XZ @ 0x180220BF4 (--1CAutoPlayParams@@MEAA@XZ.c)
 */

CAutoPlayParams *__fastcall CAutoPlayParams::`scalar deleting destructor'(CAutoPlayParams *this, char a2)
{
  CAutoPlayParams::~CAutoPlayParams(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
