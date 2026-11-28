/*
 * XREFs of ??_ECUICommand@@MAEPAXI@Z @ 0x698E6B10
 * Callers:
 *     ??_ECUICommand@@OBA@AEPAXI@Z @ 0x699AA3D0 (--_ECUICommand@@OBA@AEPAXI@Z.c)
 * Callees:
 *     ??1CUICommand@@MAE@XZ @ 0x698E6B34 (--1CUICommand@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CUICommand *__thiscall CUICommand::`vector deleting destructor'(CUICommand *this, char a2)
{
  CUICommand::~CUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2C);
  return this;
}
