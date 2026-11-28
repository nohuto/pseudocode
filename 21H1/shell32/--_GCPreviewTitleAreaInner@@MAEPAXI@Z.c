/*
 * XREFs of ??_GCPreviewTitleAreaInner@@MAEPAXI@Z @ 0x698EB7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewTitleAreaInner@@MAE@XZ @ 0x698EB817 (--1CPreviewTitleAreaInner@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CPreviewTitleAreaInner *__thiscall CPreviewTitleAreaInner::`scalar deleting destructor'(
        CPreviewTitleAreaInner *this,
        char a2)
{
  CPreviewTitleAreaInner::~CPreviewTitleAreaInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC4);
  return this;
}
