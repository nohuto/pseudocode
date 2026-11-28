/*
 * XREFs of ??0CSharedWallpaperData@@QAE@XZ @ 0x6995CF8E
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z @ 0x6995C994 (-Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

CSharedWallpaperData *__thiscall CSharedWallpaperData::CSharedWallpaperData(LPCRITICAL_SECTION lpCriticalSection)
{
  LOBYTE(lpCriticalSection[1].RecursionCount) = 0;
  lpCriticalSection[1].OwningThread = 0;
  lpCriticalSection[1].LockSemaphore = 0;
  *((_DWORD *)&lpCriticalSection[1].LockSemaphore + 1) = 4;
  LODWORD(lpCriticalSection[1].SpinCount) = 0;
  InitializeCriticalSection(lpCriticalSection);
  SetRectEmpty((LPRECT)&lpCriticalSection->SpinCount);
  return (CSharedWallpaperData *)lpCriticalSection;
}
