/*
 * XREFs of ??0CPreviewMetadataInner@@QAE@XZ @ 0x698E265E
 * Callers:
 *     ??0CSaveDialogPreviewMetadataInner@@QAE@XZ @ 0x698E2279 (--0CSaveDialogPreviewMetadataInner@@QAE@XZ.c)
 *     ??$FrameModule_CreateImpl@VCPreviewMetadataInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698E25AD (--$FrameModule_CreateImpl@VCPreviewMetadataInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

CPreviewMetadataInner *__thiscall CPreviewMetadataInner::CPreviewMetadataInner(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner *result; // eax
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF

  pcbData = (DWORD)this;
  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CPreviewMetadataInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CPreviewMetadataInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CPreviewMetadataInner::`vftable'{for `IFrameShellViewClient'};
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  if ( !CPreviewMetadataInner::s_dwMaxViewableItems )
  {
    pcbData = 4;
    if ( SHRegGetValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"DetailsPaneMaxAutoExtract",
           24,
           0,
           &CPreviewMetadataInner::s_dwMaxViewableItems,
           &pcbData)
      || !CPreviewMetadataInner::s_dwMaxViewableItems )
    {
      CPreviewMetadataInner::s_dwMaxViewableItems = 15;
    }
  }
  result = this;
  *((_DWORD *)this + 55) = -1;
  return result;
}
