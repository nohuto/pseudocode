/*
 * XREFs of ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180501360
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18004FD78 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x18005A780 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ILCompareRelIDs @ 0x1804E6CEC (ILCompareRelIDs.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1804FF38C (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x1804FF434 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180501830 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x1805018D4 (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x180504BB0 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Item(
        CFolderItemsMultiLevel *this,
        struct tagVARIANT *a2,
        struct FolderItem **a3)
{
  __int64 v3; // rax
  int ParentFolder; // ebx
  VARTYPE vt; // ax
  LONGLONG llVal; // rcx
  IRecordInfo *v9; // xmm1_8
  CFolder *v11; // rcx
  struct CFolder *v12; // rsi
  const struct _ITEMID_CHILD *ID; // rax
  __int64 v14; // rcx
  unsigned int v15; // esi
  int HDPACount; // r15d
  void *v17; // rcx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v19; // [rsp+48h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 11);
  ParentFolder = -2147467259;
  if ( !v3 )
    return (unsigned int)ParentFolder;
  if ( !*(_DWORD *)(v3 + 24) )
  {
    *a3 = 0LL;
    vt = a2->vt;
    if ( a2->vt == 16396 )
    {
      llVal = a2->llVal;
      vt = 16396;
      if ( llVal )
      {
        v9 = *(IRecordInfo **)(llVal + 16);
        *(_OWORD *)&a2->vt = *(_OWORD *)llVal;
        a2->pRecInfo = v9;
        vt = a2->vt;
      }
    }
    switch ( vt )
    {
      case 2u:
        a2->lVal = a2->iVal;
        break;
      case 3u:
        break;
      case 8u:
        v14 = *((_QWORD *)this + 11);
        if ( !v14 )
          goto LABEL_33;
        ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LONGLONG, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(**(_QWORD **)(v14 + 104) + 24LL))(
                         *(_QWORD *)(v14 + 104),
                         0LL,
                         0LL,
                         a2->llVal,
                         0LL,
                         &v19,
                         0LL);
        if ( ParentFolder < 0 )
        {
LABEL_32:
          if ( !ParentFolder )
            return (unsigned int)ParentFolder;
LABEL_33:
          *a3 = 0LL;
          return 1;
        }
        v15 = 0;
        HDPACount = CFolderItemsMultiLevel::_GetHDPACount(this);
        if ( HDPACount > 0 )
        {
          while ( CFolderItemsMultiLevel::_EnsureItem(this, v15, (struct _ITEMIDLIST_RELATIVE **)&pv) < 0
               || (unsigned int)ILCompareRelIDs(
                                  *(_QWORD *)(*((_QWORD *)this + 11) + 104LL),
                                  (const ITEMIDLIST *)v19,
                                  (unsigned __int16 *)pv,
                                  0LL) )
          {
            if ( (int)++v15 >= HDPACount )
              goto LABEL_25;
          }
          ParentFolder = SHILCombine(
                           *(const ITEMIDLIST **)(*((_QWORD *)this + 11) + 128LL),
                           (const ITEMIDLIST *)v19,
                           (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          if ( ParentFolder >= 0 )
          {
            ParentFolder = CFolderItem_CreateFromIDList(
                             *(HWND *)(*((_QWORD *)this + 11) + 144LL),
                             (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                             a3);
            CoTaskMemFree(pv);
          }
        }
LABEL_25:
        v17 = v19;
LABEL_31:
        CoTaskMemFree(v17);
        goto LABEL_32;
      case 0xAu:
        v11 = (CFolder *)*((_QWORD *)this + 11);
        if ( !v11 )
          goto LABEL_33;
        ParentFolder = CFolder::get_ParentFolder(v11, (struct Folder **)&pv);
        if ( ParentFolder >= 0 )
        {
          v12 = (struct CFolder *)pv;
          if ( pv )
          {
            ID = (const struct _ITEMID_CHILD *)ILFindLastID(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 128LL));
            ParentFolder = CFolderItem_Create(v12, ID, a3);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
        }
        goto LABEL_32;
      default:
        return 2147500033LL;
    }
    if ( !*((_QWORD *)this + 11) || CFolderItemsMultiLevel::_EnsureItem(this, a2->cyVal.Lo, &v19) )
      goto LABEL_33;
    ParentFolder = SHILCombine(
                     *(const ITEMIDLIST **)(*((_QWORD *)this + 11) + 128LL),
                     (const ITEMIDLIST *)v19,
                     (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( ParentFolder < 0 )
      goto LABEL_32;
    CFolderItem_CreateFromIDList(*(HWND *)(*((_QWORD *)this + 11) + 144LL), (const struct _ITEMIDLIST_ABSOLUTE *)pv, a3);
    v17 = pv;
    goto LABEL_31;
  }
  return (unsigned int)-2147024891;
}
