/*
 * XREFs of ??0CBrowseForFolder@@QAE@XZ @ 0x69ABBE57
 * Callers:
 *     ?SHBrowseForFolder2@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z @ 0x69ABC312 (-SHBrowseForFolder2@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z.c)
 * Callees:
 *     <none>
 */

CBrowseForFolder *__thiscall CBrowseForFolder::CBrowseForFolder(CBrowseForFolder *this)
{
  CBrowseForFolder *result; // eax

  *(_DWORD *)this = &CBrowseForFolder::`vftable'{for `IFolderFilter'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 12) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CBrowseForFolder::`vftable'{for `IFolderFilterSite'};
  *((_DWORD *)this + 2) = &CBrowseForFolder::`vftable'{for `INameSpaceTreeControlEvents'};
  *((_DWORD *)this + 3) = 1;
  return result;
}
