/*
 * XREFs of ??_ECSaveDialogPreviewMetadataInner@@UAEPAXI@Z @ 0x698EB7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewMetadataInner@@MAE@XZ @ 0x698EB957 (--1CPreviewMetadataInner@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CSaveDialogPreviewMetadataInner *__thiscall CSaveDialogPreviewMetadataInner::`vector deleting destructor'(
        CSaveDialogPreviewMetadataInner *this,
        char a2)
{
  CPreviewMetadataInner::~CPreviewMetadataInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xFC);
  return this;
}
