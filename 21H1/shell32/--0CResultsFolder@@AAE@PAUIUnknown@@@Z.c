/*
 * XREFs of ??0CResultsFolder@@AAE@PAUIUnknown@@@Z @ 0x69BB18E0
 * Callers:
 *     ?s_CreateInstance@CResultsFolder@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BB47A7 (-s_CreateInstance@CResultsFolder@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CAggregatedUnknown@@IAE@PAUIUnknown@@@Z @ 0x698ED292 (--0CAggregatedUnknown@@IAE@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _DPA_CreateEx@8 @ 0x69CED9F0 (_DPA_CreateEx@8.c)
 */

CResultsFolder *__thiscall CResultsFolder::CResultsFolder(CResultsFolder *this, struct IUnknown *a2)
{
  HANDLE ProcessHeap; // eax

  CAggregatedUnknown::CAggregatedUnknown(this, a2);
  *(_DWORD *)this = &CResultsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_DWORD *)this + 4) = &CResultsFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 5) = &CResultsFolder::`vftable'{for `IShellIcon'};
  *((_DWORD *)this + 6) = &CResultsFolder::`vftable'{for `IShellIconOverlay'};
  *((_DWORD *)this + 7) = &CResultsFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 8) = &CResultsFolder::`vftable'{for `IResultsFolderEx'};
  *((_DWORD *)this + 9) = &CResultsFolder::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 10) = &CResultsFolder::`vftable'{for `INewItemAdvisor'};
  *((_DWORD *)this + 11) = &CResultsFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  ProcessHeap = GetProcessHeap();
  *((_DWORD *)this + 20) = g_pfn_DPA_CreateEx(64, ProcessHeap);
  return this;
}
