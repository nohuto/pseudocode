/*
 * XREFs of ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180415AC0
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804153C8 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18041570C (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ILFindLastID @ 0x180040690 (ILFindLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x1800425B0 (SHBindToFolderIDListParentEx.c)
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     CloneIDListArray @ 0x180094D60 (CloneIDListArray.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     FreeIDListArrayChild @ 0x1800C3970 (FreeIDListArrayChild.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180411CB4 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804125F0 (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804126FC (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180412870 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 */

void __fastcall CFSDropTargetHelper::_MoveSelectIcons(
        CFSDropTargetHelper *this,
        IUnknown *a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        unsigned int a4,
        HDSA hdsa,
        unsigned __int16 *a6,
        HDROP hMem)
{
  struct _ITEMIDLIST_ABSOLUTE **v7; // rbx
  __int64 v8; // rsi
  signed int v12; // eax
  signed int v13; // edi
  struct _ITEMIDLIST_ABSOLUTE **v14; // r15
  void *v15; // rcx
  __int64 i; // r14
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  struct _ITEMIDLIST_ABSOLUTE **v18; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-18h] BYREF

  v7 = 0LL;
  ppunk = 0LL;
  v8 = 0LL;
  v19 = 0;
  v18 = 0LL;
  if ( a3 && a2 )
  {
    IUnknown_Set(&ppunk, a2);
    CloneIDListArray((void *)a4, a3, &v19, &v18);
    LODWORD(v8) = v19;
    v7 = v18;
  }
  else
  {
    v18 = 0LL;
    if ( a6 )
    {
      v12 = FileListToIDArray((char *)a6, hdsa, &v18);
    }
    else if ( hMem )
    {
      v12 = CreateMoveCopyList(hMem, hdsa, &v18);
    }
    else
    {
      v12 = HIDAToIDArray(*((struct IDataObject **)this + 8), &v18);
    }
    v13 = v12;
    if ( v12 )
    {
      v14 = v18;
      if ( v18 )
      {
        if ( SHBindToFolderIDListParentEx(
               0LL,
               (LPCITEMIDLIST)*v18,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)&ppunk,
               0LL) >= 0 )
        {
          v18 = 0LL;
          if ( is_mul_ok(v13, 8uLL) )
          {
            if ( (int)CTLocalAllocPolicy::Alloc(v15, 64, 8LL * v13, (void **)&v18) < 0 || v13 <= 0 )
            {
              v7 = v18;
            }
            else
            {
              v7 = v18;
              for ( i = 0LL; i < v13; ++i )
              {
                ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)v14[i]);
                if ( (int)SHILCloneFirst(ID, &v7[v8]) >= 0 )
                  v8 = (unsigned int)(v8 + 1);
              }
            }
          }
        }
      }
      FreeIDListArrayChild((LPVOID *)v14, v13);
    }
  }
  if ( ppunk && v7 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 0LL);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    MoveAndPositionItems(
      *((struct IFolderView2 **)this + 9),
      (struct IShellFolder *)ppunk,
      v7,
      v8,
      *((struct IDataObject **)this + 8),
      (const struct tagPOINT *)(((unsigned __int64)this + 36) & -(__int64)(*((_DWORD *)this + 8) != 0)),
      *((_DWORD *)this + 14));
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 1LL);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppunk);
  FreeIDListArrayChild((LPVOID *)v7, v8);
}
