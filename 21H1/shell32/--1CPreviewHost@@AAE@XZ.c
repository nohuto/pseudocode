/*
 * XREFs of ??1CPreviewHost@@AAE@XZ @ 0x698C2F30
 * Callers:
 *     ?Release@CPreviewHost@@UAGKXZ @ 0x698C29F0 (-Release@CPreviewHost@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CRichPreviewThreadData@@UAGKXZ @ 0x69C645A0 (-Release@CRichPreviewThreadData@@UAGKXZ.c)
 */

void __thiscall CPreviewHost::~CPreviewHost(CPreviewHost *this)
{
  CRichPreviewThreadData *v2; // eax
  int v3; // edi
  HDPA *v4; // ebx
  struct _DPA *v5; // eax
  int v6; // ecx
  CRichPreviewThreadData *Ptr; // eax
  INT_PTR v8; // [esp-4h] [ebp-20h]

  *(_DWORD *)this = &CPreviewHost::`vftable';
  v2 = (CRichPreviewThreadData *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 0;
  if ( v2 )
    CRichPreviewThreadData::Release(v2);
  v3 = 0;
  v4 = (HDPA *)((char *)this + 32);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 )
    {
      v6 = *(_DWORD *)v5;
    }
    else
    {
      v6 = 0;
      v5 = 0;
    }
    if ( v3 >= v6 )
      break;
    LODWORD(v8) = v3;
    if ( g_pfn_DPA_GetPtr(v5, v8) )
    {
      LODWORD(v8) = v3;
      Ptr = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*v4, v8);
      CRichPreviewThreadData::Release(Ptr);
    }
    ++v3;
  }
  CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((char *)this + 32);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  if ( *((_DWORD *)this + 9) )
  {
    DestroyWindow(*((HWND *)this + 9));
    *((_DWORD *)this + 9) = 0;
  }
  if ( *v4 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((char *)this + 32);
}
