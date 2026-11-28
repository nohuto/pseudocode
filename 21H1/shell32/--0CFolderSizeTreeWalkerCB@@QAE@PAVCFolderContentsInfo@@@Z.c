/*
 * XREFs of ??0CFolderSizeTreeWalkerCB@@QAE@PAVCFolderContentsInfo@@@Z @ 0x69C498CC
 * Callers:
 *     ?FolderSize@CFolderContentsInfo@@QAEJPBG@Z @ 0x69C499AC (-FolderSize@CFolderContentsInfo@@QAEJPBG@Z.c)
 * Callees:
 *     <none>
 */

CFolderSizeTreeWalkerCB *__thiscall CFolderSizeTreeWalkerCB::CFolderSizeTreeWalkerCB(
        CFolderSizeTreeWalkerCB *this,
        struct CFolderContentsInfo *a2)
{
  _DWORD *v2; // edx

  *((_DWORD *)this + 1) = 1;
  *(_DWORD *)this = &CFolderSizeTreeWalkerCB::`vftable';
  *((_DWORD *)this + 2) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 158);
  v2 = (_DWORD *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 4) = v2[6];
  *((_DWORD *)this + 5) = v2[7];
  *((_DWORD *)this + 8) = v2[2];
  *((_DWORD *)this + 9) = v2[3];
  *((_DWORD *)this + 10) = v2[4];
  *((_DWORD *)this + 11) = v2[5];
  return this;
}
