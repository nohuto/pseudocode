/*
 * XREFs of ??_GCSaveDialogPreviewMetadataInner@@UEAAPEAXI@Z @ 0x1800ECC50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x1800ECC84 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CSaveDialogPreviewMetadataInner *__fastcall CSaveDialogPreviewMetadataInner::`scalar deleting destructor'(
        CSaveDialogPreviewMetadataInner *this,
        char a2)
{
  CPreviewMetadataInner::~CPreviewMetadataInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x190uLL);
  return this;
}
