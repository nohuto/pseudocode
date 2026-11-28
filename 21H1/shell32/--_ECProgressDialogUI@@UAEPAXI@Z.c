/*
 * XREFs of ??_ECProgressDialogUI@@UAEPAXI@Z @ 0x69BBF230
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CProgressDialogUI@@UAE@XZ @ 0x69BBF158 (--1CProgressDialogUI@@UAE@XZ.c)
 */

CProgressDialogUI *__thiscall CProgressDialogUI::`vector deleting destructor'(CProgressDialogUI *this, char a2)
{
  CProgressDialogUI::~CProgressDialogUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
