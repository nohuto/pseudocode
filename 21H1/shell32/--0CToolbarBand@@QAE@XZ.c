/*
 * XREFs of ??0CToolbarBand@@QAE@XZ @ 0x69CCDCD4
 * Callers:
 *     ??0CISFBand@@IAE@XZ @ 0x69CCDBD3 (--0CISFBand@@IAE@XZ.c)
 * Callees:
 *     ??0CToolBand@@IAE@XZ @ 0x698D13BE (--0CToolBand@@IAE@XZ.c)
 */

CToolbarBand *__thiscall CToolbarBand::CToolbarBand(CToolbarBand *this)
{
  CToolbarBand *v1; // ecx
  CToolbarBand *result; // eax

  CToolBand::CToolBand(this);
  *(_DWORD *)v1 = &CToolbarBand::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &CToolbarBand::`vftable'{for `IDeskBand2'};
  *((_DWORD *)v1 + 3) = &CToolbarBand::`vftable'{for `IInputObject2'};
  *((_DWORD *)v1 + 4) = &CToolbarBand::`vftable'{for `IPersistStream'};
  *((_DWORD *)v1 + 5) = &CToolbarBand::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)v1 + 6) = &CToolbarBand::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 7) = &CToolbarBand::`vftable'{for `IFolderBandToolbar'};
  *((_DWORD *)v1 + 13) = &CToolbarBand::`vftable';
  return result;
}
