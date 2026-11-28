/*
 * XREFs of ??0CFolderItems@@QAE@PAVCFolder@@H@Z @ 0x69CCC2B7
 * Callers:
 *     ?CFolderItems_Create@@YGJPAVCFolder@@HPAPAUFolderItems@@@Z @ 0x69CCC3FD (-CFolderItems_Create@@YGJPAVCFolder@@HPAPAUFolderItems@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CFolderItems *__thiscall CFolderItems::CFolderItems(CFolderItems *this, struct CFolder *a2, int a3)
{
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = &IID_FolderItems3;
  *((_WORD *)this + 14) = 1;
  *((_WORD *)this + 15) = 0;
  *((_DWORD *)this + 9) = 1;
  *((_DWORD *)this + 6) = &LIBID_Shell32;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &CFolderItems::`vftable'{for `CImpIDispatch'};
  *(_DWORD *)this = &CFolderItems::`vftable'{for `FolderItems3'};
  *((_DWORD *)this + 1) = &CFolderItems::`vftable'{for `IPersistFolder'};
  *((_DWORD *)this + 2) = &CFolderItems::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 10) = a2;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = a3;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 96;
  *((_DWORD *)this + 17) = 0;
  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)a2 + 12);
  return this;
}
