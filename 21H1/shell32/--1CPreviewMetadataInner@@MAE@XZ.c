/*
 * XREFs of ??1CPreviewMetadataInner@@MAE@XZ @ 0x698EB957
 * Callers:
 *     ??_ECSaveDialogPreviewMetadataInner@@UAEPAXI@Z @ 0x698EB7F0 (--_ECSaveDialogPreviewMetadataInner@@UAEPAXI@Z.c)
 *     ??_ECPreviewMetadataInner@@MAEPAXI@Z @ 0x698EB930 (--_ECPreviewMetadataInner@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPreviewMetadataInner::~CPreviewMetadataInner(CPreviewMetadataInner *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax

  v2 = *((_DWORD *)this + 51);
  *(_DWORD *)this = &CPreviewMetadataInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CPreviewMetadataInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CPreviewMetadataInner::`vftable'{for `IFrameShellViewClient'};
  if ( v2 )
  {
    DeleteHandle(v2);
    *((_DWORD *)this + 51) = 0;
  }
  v3 = *((_DWORD *)this + 57);
  if ( v3 )
  {
    *(_DWORD *)(v3 + 84) = 0;
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 57) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 57) + 16),
      *((_DWORD *)this + 57),
      0);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 57);
  }
  SafeRelease<IFolderFilter>((int *)this + 42);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 46);
  SafeRelease<ICapabilities>((int *)this + 56);
  SafeRelease<IFolderFilter>((int *)this + 45);
  if ( *((_DWORD *)this + 52) )
  {
    v4 = *((_DWORD *)this + 50);
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, int))(*(_DWORD *)v4 + 12))(
        *(_DWORD *)(*(_DWORD *)v4 + 12),
        v4,
        L"PreviewMetadataInner",
        0,
        1);
  }
  SafeRelease<IFolderFilter>((int *)this + 50);
  SafeRelease<ICapabilities>((int *)this + 38);
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
