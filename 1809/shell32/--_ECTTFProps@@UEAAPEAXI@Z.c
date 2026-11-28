/*
 * XREFs of ??_ECTTFProps@@UEAAPEAXI@Z @ 0x1801023F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTTFProps@@UEAA@XZ @ 0x180102428 (--1CTTFProps@@UEAA@XZ.c)
 */

CTTFProps *__fastcall CTTFProps::`vector deleting destructor'(CTTFProps *this, char a2)
{
  CTTFProps::~CTTFProps(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
