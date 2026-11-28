/*
 * XREFs of ??_ECProgressDialog@@EAEPAXI@Z @ 0x69BBF208
 * Callers:
 *     ??_ECProgressDialog@@GBI@AEPAXI@Z @ 0x699AFFB0 (--_ECProgressDialog@@GBI@AEPAXI@Z.c)
 *     ?Release@CProgressDialog@@UAGKXZ @ 0x69BC0020 (-Release@CProgressDialog@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CProgressDialog@@EAE@XZ @ 0x69BBF0B4 (--1CProgressDialog@@EAE@XZ.c)
 */

CProgressDialog *__thiscall CProgressDialog::`vector deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
