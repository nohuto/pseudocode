/*
 * XREFs of ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1804C2E94
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180063988 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180063BC0 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BECA0 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BFB80 (-WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1804C093C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x1804C1208 (-IsEqual@CFileSource@@QEAA_NPEAV1@@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1804C1500 (-Release@CFileSource@@QEAAKXZ.c)
 */

_BOOL8 __fastcall CSlideshowSettings::SetFileSource(CSlideshowSettings *this, struct CFileSource *a2)
{
  bool v2; // si
  CFileSource *v5; // rcx
  struct CFileSource *v6; // rdx
  char IsEqual; // al
  int v8; // eax
  unsigned int v9; // eax

  v2 = 0;
  v5 = (CFileSource *)*((_QWORD *)this + 2);
  if ( (v5 != 0LL) != (a2 != 0LL) )
  {
    v2 = 1;
LABEL_7:
    if ( v5 )
      CFileSource::Release(v5);
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)a2);
    *((_DWORD *)this + 7) |= 4u;
    v6 = a2;
    *((_QWORD *)this + 2) = a2;
    goto LABEL_12;
  }
  v6 = v5;
  if ( v5 && a2 )
  {
    IsEqual = CFileSource::IsEqual(v5, a2);
    v5 = (CFileSource *)*((_QWORD *)this + 2);
    v6 = v5;
    v2 = IsEqual == 0;
  }
  if ( v2 )
    goto LABEL_7;
LABEL_12:
  v8 = *((_DWORD *)this + 6);
  if ( v6 )
    v9 = v8 | 4;
  else
    v9 = v8 & 0xFFFFFFFB;
  *((_DWORD *)this + 6) = v9;
  return !v2;
}
