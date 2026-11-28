/*
 * XREFs of ??1CPreviewTitleAreaInner@@MAE@XZ @ 0x698EB817
 * Callers:
 *     ??_GCPreviewTitleAreaInner@@MAEPAXI@Z @ 0x698EB7C0 (--_GCPreviewTitleAreaInner@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPreviewTitleAreaInner::~CPreviewTitleAreaInner(CPreviewTitleAreaInner *this)
{
  int *v2; // ebx
  int v3; // eax
  int v4; // eax

  v2 = (int *)((char *)this + 192);
  *(_DWORD *)this = &CPreviewTitleAreaInner::`vftable'{for `DirectUI::Element'};
  v3 = *((_DWORD *)this + 48);
  *((_DWORD *)this + 33) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CPreviewTitleAreaInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CPreviewTitleAreaInner::`vftable'{for `IFrameShellViewClient'};
  if ( v3 )
  {
    *(_DWORD *)(v3 + 76) = 0;
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)*v2 + 16))(*(_DWORD *)(*(_DWORD *)*v2 + 16), *v2, 0);
    SafeRelease<IBrowserProgressSessionProvider>(v2);
  }
  SafeRelease<IFolderFilter>((int *)this + 42);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 45);
  SafeRelease<ICapabilities>((int *)this + 47);
  SafeRelease<IFolderFilter>((int *)this + 44);
  if ( *((_BYTE *)this + 157) )
  {
    v4 = *((_DWORD *)this + 38);
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, int))(*(_DWORD *)v4 + 12))(
        *(_DWORD *)(*(_DWORD *)v4 + 12),
        v4,
        L"PreviewTitleAreaWorkItem",
        0,
        1);
  }
  SafeRelease<IFolderFilter>((int *)this + 38);
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
