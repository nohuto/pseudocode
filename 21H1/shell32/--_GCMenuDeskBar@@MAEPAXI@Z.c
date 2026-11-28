/*
 * XREFs of ??_GCMenuDeskBar@@MAEPAXI@Z @ 0x69CD1420
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMenuDeskBar@@MAE@XZ @ 0x69CD138E (--1CMenuDeskBar@@MAE@XZ.c)
 */

CMenuDeskBar *__thiscall CMenuDeskBar::`scalar deleting destructor'(CMenuDeskBar *this, char a2)
{
  CMenuDeskBar::~CMenuDeskBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
