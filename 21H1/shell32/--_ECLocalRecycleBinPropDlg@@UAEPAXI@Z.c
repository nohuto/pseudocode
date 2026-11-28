/*
 * XREFs of ??_ECLocalRecycleBinPropDlg@@UAEPAXI@Z @ 0x69C262C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLocalRecycleBinPropDlg@@UAE@XZ @ 0x69C2624D (--1CLocalRecycleBinPropDlg@@UAE@XZ.c)
 */

CRecycleBinManager **__thiscall CLocalRecycleBinPropDlg::`vector deleting destructor'(
        CRecycleBinManager **this,
        char a2)
{
  CLocalRecycleBinPropDlg::~CLocalRecycleBinPropDlg(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
