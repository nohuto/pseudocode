/*
 * XREFs of ?SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z @ 0x180037250
 * Callers:
 *     ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002D350 (-ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800357E0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180038090 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800A7728 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysBindData::SetFindData(CFileSysBindData *this, const struct _WIN32_FIND_DATAW *a2)
{
  __int64 result; // rax
  _OWORD *v3; // rcx
  __int128 v4; // xmm1

  result = 4LL;
  v3 = (_OWORD *)((char *)this + 40);
  do
  {
    *v3 = *(_OWORD *)&a2->dwFileAttributes;
    v3[1] = *(_OWORD *)&a2->ftLastAccessTime.dwHighDateTime;
    v3[2] = *(_OWORD *)&a2->nFileSizeLow;
    v3[3] = *(_OWORD *)&a2->cFileName[2];
    v3[4] = *(_OWORD *)&a2->cFileName[10];
    v3[5] = *(_OWORD *)&a2->cFileName[18];
    v3[6] = *(_OWORD *)&a2->cFileName[26];
    v3 += 8;
    v4 = *(_OWORD *)&a2->cFileName[34];
    a2 = (const struct _WIN32_FIND_DATAW *)((char *)a2 + 128);
    *(v3 - 1) = v4;
    --result;
  }
  while ( result );
  *v3 = *(_OWORD *)&a2->dwFileAttributes;
  v3[1] = *(_OWORD *)&a2->ftLastAccessTime.dwHighDateTime;
  v3[2] = *(_OWORD *)&a2->nFileSizeLow;
  v3[3] = *(_OWORD *)&a2->cFileName[2];
  v3[4] = *(_OWORD *)&a2->cFileName[10];
  return result;
}
