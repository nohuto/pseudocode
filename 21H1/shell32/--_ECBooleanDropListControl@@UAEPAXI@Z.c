/*
 * XREFs of ??_ECBooleanDropListControl@@UAEPAXI@Z @ 0x69B0CEF0
 * Callers:
 *     ??_ECBooleanDropListControl@@W7AEPAXI@Z @ 0x699AC9E0 (--_ECBooleanDropListControl@@W7AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CDropListControlBase@@MAE@XZ @ 0x69B0CCE5 (--1CDropListControlBase@@MAE@XZ.c)
 */

CBooleanDropListControl *__thiscall CBooleanDropListControl::`vector deleting destructor'(
        CBooleanDropListControl *this,
        char a2)
{
  CDropListControlBase::~CDropListControlBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
