/*
 * XREFs of ??_GCFolderItemVerb@@EAEPAXI@Z @ 0x69CC7598
 * Callers:
 *     ??_ECFolderItemVerb@@GM@AEPAXI@Z @ 0x699B42F0 (--_ECFolderItemVerb@@GM@AEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CFolderItemVerbs@@UAGKXZ @ 0x69CC80E0 (-Release@CFolderItemVerbs@@UAGKXZ.c)
 */

CFolderItemVerb *__thiscall CFolderItemVerb::`scalar deleting destructor'(CFolderItemVerb *this, char a2)
{
  CFolderItemVerbs *v4; // [esp-4h] [ebp-18h]

  v4 = (CFolderItemVerbs *)*((_DWORD *)this + 9);
  *(_DWORD *)this = &CFolderItemVerb::`vftable'{for `FolderItemVerb'};
  *((_DWORD *)this + 1) = &CFolderItemVerb::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 3) = &CFolderItemVerb::`vftable'{for `CImpIDispatch'};
  CFolderItemVerbs::Release(v4);
  *((_DWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 7);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
