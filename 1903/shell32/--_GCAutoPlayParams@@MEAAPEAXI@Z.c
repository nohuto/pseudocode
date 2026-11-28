/*
 * XREFs of ??_GCAutoPlayParams@@MEAAPEAXI@Z @ 0x18026E7A0
 * Callers:
 *     ?Release@CAutoPlayParams@@UEAAKXZ @ 0x180271900 (-Release@CAutoPlayParams@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CAutoPlayParams@@MEAA@XZ @ 0x18026E540 (--1CAutoPlayParams@@MEAA@XZ.c)
 */

CAutoPlayParams *__fastcall CAutoPlayParams::`scalar deleting destructor'(CAutoPlayParams *this, char a2)
{
  CAutoPlayParams::~CAutoPlayParams(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
