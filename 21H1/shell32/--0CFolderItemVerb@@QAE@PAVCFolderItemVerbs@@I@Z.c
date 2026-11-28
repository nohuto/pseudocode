/*
 * XREFs of ??0CFolderItemVerb@@QAE@PAVCFolderItemVerbs@@I@Z @ 0x69CC7348
 * Callers:
 *     ?CFolderItemVerb_Create@@YGJPAVCFolderItemVerbs@@IPAPAUFolderItemVerb@@@Z @ 0x69CC7638 (-CFolderItemVerb_Create@@YGJPAVCFolderItemVerbs@@IPAPAUFolderItemVerb@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CFolderItemVerb *__thiscall CFolderItemVerb::CFolderItemVerb(
        CFolderItemVerb *this,
        struct CFolderItemVerbs *a2,
        unsigned int a3)
{
  *((_DWORD *)this + 2) = 0;
  *((_WORD *)this + 12) = 1;
  *((_DWORD *)this + 7) = 0;
  *((_WORD *)this + 13) = 0;
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 4) = &IID_FolderItemVerb;
  *((_DWORD *)this + 5) = &LIBID_Shell32;
  *(_DWORD *)this = &CFolderItemVerb::`vftable'{for `FolderItemVerb'};
  *((_DWORD *)this + 1) = &CFolderItemVerb::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 3) = &CFolderItemVerb::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 9) = a2;
  *((_DWORD *)this + 10) = a3;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 10);
  return this;
}
