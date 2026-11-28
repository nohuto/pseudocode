/*
 * XREFs of ??1CRichPreviewBackgroundThreadData@@AAE@XZ @ 0x69C63DD5
 * Callers:
 *     ?Release@CRichPreviewBackgroundThreadData@@UAGKXZ @ 0x69C64560 (-Release@CRichPreviewBackgroundThreadData@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AAEXXZ @ 0x69C6465D (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AAEXXZ.c)
 */

void __thiscall CRichPreviewBackgroundThreadData::~CRichPreviewBackgroundThreadData(
        CRichPreviewBackgroundThreadData *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CRichPreviewBackgroundThreadData::`vftable'{for `IPreviewHandlerFrame'};
  *((_DWORD *)this + 1) = &CRichPreviewBackgroundThreadData::`vftable'{for `IHlinkFrame'};
  *((_DWORD *)this + 2) = &CRichPreviewBackgroundThreadData::`vftable'{for `IServiceProvider'};
  CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
  if ( *((_DWORD *)this + 20) )
  {
    if ( *((_DWORD *)this + 17) )
    {
      if ( !ResetEvent(*((HANDLE *)this + 20)) )
        goto LABEL_7;
      if ( *((_DWORD *)this + 9) )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 17) + 24))(
          *(_DWORD *)(**((_DWORD **)this + 17) + 24),
          *((_DWORD *)this + 17));
        IUnknown_SetSite(*((IUnknown **)this + 17), 0);
      }
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 17) + 8))(
        *(_DWORD *)(**((_DWORD **)this + 17) + 8),
        *((_DWORD *)this + 17));
      if ( !SetEvent(*((HANDLE *)this + 20)) )
LABEL_7:
        GetLastError();
    }
    CloseHandle(*((HANDLE *)this + 20));
  }
  v2 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 19) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  DestroyWindow(*((HWND *)this + 7));
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
}
