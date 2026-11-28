/*
 * XREFs of ??_ECControlPanelFolder@@MAEPAXI@Z @ 0x69946380
 * Callers:
 *     ?Release@CUnkInner@CAggregatedUnknown@@UAGKXZ @ 0x69945DB0 (-Release@CUnkInner@CAggregatedUnknown@@UAGKXZ.c)
 * Callees:
 *     ??1CControlPanelFolder@@MAE@XZ @ 0x699463A4 (--1CControlPanelFolder@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CControlPanelFolder *__thiscall CControlPanelFolder::`vector deleting destructor'(CControlPanelFolder *this, char a2)
{
  CControlPanelFolder::~CControlPanelFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x74);
  return this;
}
