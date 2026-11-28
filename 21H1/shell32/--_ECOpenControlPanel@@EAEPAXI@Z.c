/*
 * XREFs of ??_ECOpenControlPanel@@EAEPAXI@Z @ 0x698F56C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenControlPanel@@EAE@XZ @ 0x698F56E7 (--1COpenControlPanel@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

COpenControlPanel *__thiscall COpenControlPanel::`vector deleting destructor'(COpenControlPanel *this, char a2)
{
  COpenControlPanel::~COpenControlPanel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x270);
  return this;
}
