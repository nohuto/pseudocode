/*
 * XREFs of ??_ECEnumeratedDropListControl@@MAEPAXI@Z @ 0x69B0CFD0
 * Callers:
 *     ??_ECEnumeratedDropListControl@@O7AEPAXI@Z @ 0x699AC9F0 (--_ECEnumeratedDropListControl@@O7AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CEnumeratedDropListControl@@MAE@XZ @ 0x69B0CD53 (--1CEnumeratedDropListControl@@MAE@XZ.c)
 */

CEnumeratedDropListControl *__thiscall CEnumeratedDropListControl::`vector deleting destructor'(
        CEnumeratedDropListControl *this,
        char a2)
{
  CEnumeratedDropListControl::~CEnumeratedDropListControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
