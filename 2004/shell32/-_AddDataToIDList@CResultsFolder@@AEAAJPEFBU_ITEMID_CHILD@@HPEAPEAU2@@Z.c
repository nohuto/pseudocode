/*
 * XREFs of ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x1803C4698
 * Callers:
 *     ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z @ 0x1803C1B20 (-AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z.c)
 *     ?RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x1803C4070 (-RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1803C4430 (-SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 *     ?UpdateFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K0K@Z @ 0x1803C45C0 (-UpdateFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K0K@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180063FB8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18009A3A0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18009D8CC (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1801BB434 (ILExpungeRemovedHiddenIDs.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801DD8D0 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?GetFolder@CResultsFolder@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C2AC0 (-GetFolder@CResultsFolder@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CResultsFolder::_AddDataToIDList(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  const struct _ITEMIDLIST_RELATIVE *v4; // rbp
  unsigned __int16 *v8; // rax
  int Folder; // esi
  ITEMIDLIST *v10; // rdi
  int v11; // eax
  unsigned __int16 *v12; // rax
  void *v13; // rcx
  _WORD *v14; // rbx
  void *v15; // rdx
  int v17; // [rsp+20h] [rbp-48h]
  void *Src; // [rsp+28h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v4 = a2;
  v8 = ILFindHiddenIDOn((unsigned __int16 *)a2, -1091633138);
  if ( !v8 || *((_DWORD *)v8 + 1) != a3 )
  {
    v10 = 0LL;
    pv = 0LL;
    if ( v8 )
    {
      v11 = SHILCloneFirst(v4, (struct _ITEMID_CHILD **)&pv);
      v10 = (ITEMIDLIST *)pv;
      Folder = v11;
      if ( v11 < 0 )
      {
LABEL_13:
        CoTaskMemFree(v10);
        return (unsigned int)Folder;
      }
      v12 = ILFindHiddenIDOn((unsigned __int16 *)pv, -1091633138);
      if ( v12 )
      {
        *((_DWORD *)v12 + 1) = -1091633152;
        ILExpungeRemovedHiddenIDs(v10);
      }
      v4 = (const struct _ITEMIDLIST_RELATIVE *)v10;
    }
    Folder = CResultsFolder::GetFolder((CResultsFolder *)((char *)this + 64), a3, (struct _ITEMIDLIST_ABSOLUTE **)&Src);
    if ( Folder >= 0 )
    {
      v17 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)Src, 0LL);
      LODWORD(pv) = v17 + 10;
      Folder = CTLocalAllocPolicy::Alloc(v13, 64, v17 + 10, &hMem);
      if ( Folder >= 0 )
      {
        v14 = hMem;
        *(_WORD *)hMem = (_WORD)pv;
        v14[1] = ++*((_DWORD *)this + 47);
        v15 = Src;
        *((_DWORD *)v14 + 1) = -1091633138;
        v14[4] = a3;
        memcpy_0(v14 + 5, v15, v17);
        Folder = ILCloneWithHiddenID(v4, (const struct _HIDDENITEMID *)v14, a4);
        LocalFree(v14);
      }
      CoTaskMemFree(Src);
    }
    goto LABEL_13;
  }
  return (unsigned int)SHILCloneFirst(v4, a4);
}
