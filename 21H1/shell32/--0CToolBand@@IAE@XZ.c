/*
 * XREFs of ??0CToolBand@@IAE@XZ @ 0x698D13BE
 * Callers:
 *     ??0CMenuBand@@QAE@XZ @ 0x698D0BD7 (--0CMenuBand@@QAE@XZ.c)
 *     ??0CToolbarBand@@QAE@XZ @ 0x69CCDCD4 (--0CToolbarBand@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

CToolBand *__thiscall CToolBand::CToolBand(CToolBand *this)
{
  CToolBand *result; // eax

  *((_DWORD *)this + 11) &= ~1u;
  *((_DWORD *)this + 12) = -1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  result = this;
  *(_DWORD *)this = &CToolBand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CToolBand::`vftable'{for `IDeskBand2'};
  *((_DWORD *)this + 3) = &CToolBand::`vftable'{for `IInputObject2'};
  *((_DWORD *)this + 4) = &CToolBand::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 5) = &CToolBand::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 6) = &CToolBand::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = &CToolBand::`vftable'{for `IFolderBandToolbar'};
  *((_DWORD *)this + 8) = 1;
  return result;
}
