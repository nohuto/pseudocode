/*
 * XREFs of ?GetFolderTargetInfo@CFolderShortcut@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180395300
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008E6CC (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CFolderShortcut::GetFolderTargetInfo(CFolderShortcut *this, struct _PERSIST_FOLDER_TARGET_INFO *a2)
{
  unsigned int v4; // esi
  const struct _ITEMIDLIST_RELATIVE *v5; // rcx
  __int64 result; // rax

  v4 = 0;
  memset_0(a2, 0, sizeof(struct _PERSIST_FOLDER_TARGET_INFO));
  v5 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 18);
  if ( v5 )
    v4 = SHILClone(v5, (struct _ITEMIDLIST_RELATIVE **)a2);
  a2->dwAttributes = -1;
  result = v4;
  a2->csidl = -1;
  return result;
}
