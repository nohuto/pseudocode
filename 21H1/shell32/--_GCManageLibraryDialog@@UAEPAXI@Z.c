/*
 * XREFs of ??_GCManageLibraryDialog@@UAEPAXI@Z @ 0x69BFC420
 * Callers:
 *     ??_ECManageLibraryDialog@@WKE@AEPAXI@Z @ 0x699B1C40 (--_ECManageLibraryDialog@@WKE@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CManageLibraryDialog@@UAE@XZ @ 0x69BFC25A (--1CManageLibraryDialog@@UAE@XZ.c)
 */

CManageLibraryDialog *__thiscall CManageLibraryDialog::`scalar deleting destructor'(
        CManageLibraryDialog *this,
        char a2)
{
  CManageLibraryDialog::~CManageLibraryDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
