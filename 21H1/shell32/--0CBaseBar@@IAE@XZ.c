/*
 * XREFs of ??0CBaseBar@@IAE@XZ @ 0x69CDBF1C
 * Callers:
 *     ??0CMenuDeskBar@@QAE@XZ @ 0x69CD132F (--0CMenuDeskBar@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

CBaseBar *__thiscall CBaseBar::CBaseBar(CBaseBar *this)
{
  CBaseBar *result; // eax

  *((_DWORD *)this + 6) = 0;
  result = this;
  *(_DWORD *)this = &CBaseBar::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 1) = &CBaseBar::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CBaseBar::`vftable'{for `IDeskBar'};
  *((_DWORD *)this + 3) = &CBaseBar::`vftable'{for `IInputObjectSite'};
  *((_DWORD *)this + 4) = &CBaseBar::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 5) = &CBaseBar::`vftable'{for `CImpWndProc'};
  *((_DWORD *)this + 7) = 1;
  return result;
}
