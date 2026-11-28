/*
 * XREFs of ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z @ 0x1800FD370
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800E4E44 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CSaveDialogPreviewMetadata *__fastcall CSaveDialogPreviewMetadata::`vector deleting destructor'(
        CSaveDialogPreviewMetadata *this,
        char a2)
{
  *(_QWORD *)this = &CSaveDialogPreviewMetadata::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSaveDialogPreviewMetadata::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE8uLL);
  return this;
}
