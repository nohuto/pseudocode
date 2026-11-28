/*
 * XREFs of ??1CPreviewHost@@AEAA@XZ @ 0x18049FCEC
 * Callers:
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x18001E5C0 (-Release@CPreviewHost@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180027964 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18049FCC8 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1804AC690 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

void __fastcall CPreviewHost::~CPreviewHost(CPreviewHost *this)
{
  int v2; // esi
  HDPA *v3; // rbx
  struct _DPA *v4; // rcx
  int v5; // eax
  CRichPreviewThreadData *Ptr; // rax
  HWND v7; // rcx

  *(_QWORD *)this = &CPreviewHost::`vftable';
  SafeRelease<CRichPreviewThreadData>((CRichPreviewThreadData **)this + 5);
  v2 = 0;
  v3 = (HDPA *)((char *)this + 48);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 )
    {
      v5 = *(_DWORD *)v4;
    }
    else
    {
      v5 = 0;
      v4 = 0LL;
    }
    if ( v2 >= v5 )
      break;
    if ( g_pfn_DPA_GetPtr(v4, v2) )
    {
      Ptr = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*v3, v2);
      CRichPreviewThreadData::Release(Ptr);
    }
    ++v2;
  }
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 6);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  v7 = (HWND)*((_QWORD *)this + 7);
  if ( v7 )
  {
    DestroyWindow(v7);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *v3 )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 6);
}
