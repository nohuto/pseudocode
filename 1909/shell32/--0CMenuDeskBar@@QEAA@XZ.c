/*
 * XREFs of ??0CMenuDeskBar@@QEAA@XZ @ 0x18050A9E4
 * Callers:
 *     CMenuDeskBar_CreateInstance @ 0x18050C8E0 (CMenuDeskBar_CreateInstance.c)
 *     ??0CTrackPopupBar@@QEAA@PEAXHPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180529408 (--0CTrackPopupBar@@QEAA@PEAXHPEAUHMENU__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

CMenuDeskBar *__fastcall CMenuDeskBar::CMenuDeskBar(CMenuDeskBar *this)
{
  CMenuDeskBar *result; // rax

  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CMenuDeskBar::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 1) = &CMenuDeskBar::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CMenuDeskBar::`vftable'{for `IDeskBar'};
  *((_DWORD *)this + 14) = 1;
  *((_QWORD *)this + 3) = &CMenuDeskBar::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 4) = &CMenuDeskBar::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 5) = &CTrackPopupBar::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 17) = &CMenuDeskBar::`vftable'{for `IMenuPopup'};
  *((_QWORD *)this + 18) = &CMenuDeskBar::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 19) = &CMenuDeskBar::`vftable'{for `IBanneredBar'};
  *((_QWORD *)this + 20) = &CMenuDeskBar::`vftable'{for `IInitializeObject'};
  result = this;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 28) = 1;
  *((_DWORD *)this + 54) = 1;
  return result;
}
