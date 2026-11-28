/*
 * XREFs of ??0CFolderItemsMultiLevel@@QAE@PAVCFolder@@@Z @ 0x69CC8C7E
 * Callers:
 *     _CFolderItemsMultiLevel_CreateInstance@12 @ 0x69CC9810 (_CFolderItemsMultiLevel_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CFolderItemsMultiLevel *__thiscall CFolderItemsMultiLevel::CFolderItemsMultiLevel(
        CFolderItemsMultiLevel *this,
        struct CFolder *a2)
{
  CFolderItemsMultiLevel *result; // eax

  *((_DWORD *)this + 2) = &CObjectWithSite::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 6) = &IID_FolderItems3;
  *((_DWORD *)this + 7) = &LIBID_Shell32;
  *((_WORD *)this + 17) = 0;
  result = this;
  *((_WORD *)this + 16) = 1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 5) = &CFolderItemsMultiLevel::`vftable'{for `CImpIDispatch'};
  *(_DWORD *)this = &CFolderItemsMultiLevel::`vftable'{for `FolderItems3'};
  *((_DWORD *)this + 1) = &CFolderItemsMultiLevel::`vftable'{for `IPersistFolder'};
  *((_DWORD *)this + 2) = &CFolderItemsMultiLevel::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = &CFolderItemsMultiLevel::`vftable'{for `IInsertItem'};
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  return result;
}
