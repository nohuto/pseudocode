/*
 * XREFs of ??_GCBaseBar@@MAEPAXI@Z @ 0x69CDBF90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CBaseBar@@MAE@XZ @ 0x69CDBF53 (--1CBaseBar@@MAE@XZ.c)
 */

CBaseBar *__thiscall CBaseBar::`scalar deleting destructor'(CBaseBar *this, char a2)
{
  CBaseBar::~CBaseBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
