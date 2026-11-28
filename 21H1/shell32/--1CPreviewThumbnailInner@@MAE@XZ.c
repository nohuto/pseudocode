/*
 * XREFs of ??1CPreviewThumbnailInner@@MAE@XZ @ 0x698C2627
 * Callers:
 *     ??_GCPreviewThumbnailInner@@MAEPAXI@Z @ 0x698C2600 (--_GCPreviewThumbnailInner@@MAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPreviewThumbnailInner::~CPreviewThumbnailInner(CPreviewThumbnailInner *this)
{
  int *v2; // ebx
  _DWORD **v3; // ecx
  void *v4; // [esp+10h] [ebp-14h] BYREF

  v2 = (int *)((char *)this + 228);
  *(_DWORD *)this = &CPreviewThumbnailInner::`vftable'{for `DirectUI::Element'};
  v3 = (_DWORD **)*((_DWORD *)this + 57);
  *((_DWORD *)this + 33) = &CPreviewThumbnailInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewThumbnailInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CPreviewThumbnailInner::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 37) = &CPreviewThumbnailInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 38) = &CPreviewThumbnailInner::`vftable'{for `IFrameShellViewClient'};
  *((_DWORD *)this + 39) = &CPreviewThumbnailInner::`vftable'{for `IFileDialogEvents'};
  if ( v3 )
  {
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
           **v3,
           v3,
           &_GUID_b46d8745_436d_40be_8678_d564ec183b0b,
           &v4) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 12))(*(_DWORD *)(*(_DWORD *)v4 + 12), v4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)*v2 + 16))(*(_DWORD *)(*(_DWORD *)*v2 + 16), *v2, 0);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v2);
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
