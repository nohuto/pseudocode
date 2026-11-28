/*
 * XREFs of ??_ECPreviewMetadata@@MEAAPEAXI@Z @ 0x18040A810
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800F7E64 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CPreviewMetadata *__fastcall CPreviewMetadata::`vector deleting destructor'(CPreviewMetadata *this, char a2)
{
  *(_QWORD *)this = &CPreviewMetadata::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewMetadata::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}
