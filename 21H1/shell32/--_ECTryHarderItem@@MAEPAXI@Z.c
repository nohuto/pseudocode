/*
 * XREFs of ??_ECTryHarderItem@@MAEPAXI@Z @ 0x69A869E8
 * Callers:
 *     ??_ECTryHarderItem@@O3AEPAXI@Z @ 0x699AA350 (--_ECTryHarderItem@@O3AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItem@@MAE@XZ @ 0x69A86911 (--1CTryHarderItem@@MAE@XZ.c)
 */

CTryHarderItem *__thiscall CTryHarderItem::`vector deleting destructor'(CTryHarderItem *this, char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
