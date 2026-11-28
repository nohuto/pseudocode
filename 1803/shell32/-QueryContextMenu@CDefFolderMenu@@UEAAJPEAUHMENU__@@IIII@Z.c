/*
 * XREFs of ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004F910
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1800598B0 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?CallBack@CDefFolderMenuCallback@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18001ECB0 (-CallBack@CDefFolderMenuCallback@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18003B2B8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18004F5C0 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA?AW4TRIBIT@@XZ @ 0x18004FFEC (-_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA-AW4TRIBIT@@XZ.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x18005002C (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x1800501E8 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     DSA_DeleteAllItems @ 0x180056C70 (DSA_DeleteAllItems.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x180056F38 (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800687C0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     CDefFolderMenu_MergeMenu @ 0x180094970 (CDefFolderMenu_MergeMenu.c)
 *     SHPrettyMenuForDefcm @ 0x18009721C (SHPrettyMenuForDefcm.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18009A168 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18009A1A8 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     HDXA_DeleteAll @ 0x18009AFBC (HDXA_DeleteAll.c)
 *     SHPrepareMenuForDefcm @ 0x18009FC94 (SHPrepareMenuForDefcm.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800B7EF0 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x1801C1DB8 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x1801C208C (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x1801C2650 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 *     Def_InitEditCommands @ 0x1801C2BD8 (Def_InitEditCommands.c)
 */

__int64 __fastcall CDefFolderMenu::QueryContextMenu(
        CDefFolderMenu *this,
        __int64 a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  CDefFolderMenuCallback *v11; // rcx
  unsigned int v12; // r15d
  struct IDataObject *v13; // r9
  HWND v14; // r8
  struct IShellFolder *v15; // r10
  __int64 (__fastcall *v16)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rax
  int v17; // eax
  bool v18; // sf
  int v19; // eax
  unsigned int v20; // esi
  int MenuPosFromID; // eax
  int v22; // r15d
  unsigned int v23; // r15d
  CDefFolderMenuCallback *v24; // rcx
  struct IDataObject *v25; // r9
  HWND v26; // r8
  struct IShellFolder *v27; // rdx
  __int64 v28; // rax
  __int64 (__fastcall *v29)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rax
  unsigned int v30; // eax
  unsigned int v31; // r13d
  BOOL v32; // r12d
  int v33; // eax
  CDefFolderMenuCallback *v34; // rcx
  struct IDataObject *v35; // r9
  HWND v36; // r8
  struct IShellFolder *v37; // rdx
  __int64 (__fastcall *v38)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rax
  int v39; // eax
  unsigned int v40; // eax
  bool v41; // zf
  _BOOL8 v42; // r8
  struct _ITEMIDLIST_ABSOLUTE *v43; // r15
  PVOID ItemPtr; // rax
  UINT MenuDefaultItem; // eax
  __int64 v46; // rcx
  __int64 (__fastcall *v47)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rax
  unsigned int v48; // ebx
  unsigned int inited; // eax
  unsigned int *v51; // [rsp+30h] [rbp-D0h]
  UINT item[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v53; // [rsp+68h] [rbp-98h]
  _BYTE v54[16]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v55; // [rsp+80h] [rbp-80h] BYREF
  UINT v56; // [rsp+88h] [rbp-78h]
  unsigned int ContextMenu; // [rsp+8Ch] [rbp-74h]
  unsigned int v58; // [rsp+90h] [rbp-70h]
  char *v59; // [rsp+98h] [rbp-68h]
  __int64 v60; // [rsp+A0h] [rbp-60h] BYREF
  IUnknown *punk; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v62[4]; // [rsp+B0h] [rbp-50h] BYREF
  tagMENUITEMINFOW mii; // [rsp+C0h] [rbp-40h] BYREF

  v55 = a2;
  item[0] = a3;
  v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 28);
  v56 = a3;
  ContextMenu = a4;
  v58 = a5;
  v59 = 0LL;
  if ( v7 && !*((_DWORD *)this + 60) )
  {
    punk = 0LL;
    v60 = 0LL;
    if ( (**v7)(v7, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v60) >= 0
      && (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v60 + 32LL))(v60, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    }
    CDefFolderMenu::_GetAssocElementsAndKeys((CDefFolderMenu *)((char *)this - 16));
    if ( punk )
      IUnknown_SetSite(punk, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v60);
    ATL::CComPtr<IAssociationList>::~CComPtr<IAssociationList>(&punk);
  }
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v54, *((struct IUnknown **)this - 1));
  v11 = (CDefFolderMenuCallback *)*((_QWORD *)this + 13);
  v12 = a6;
  v13 = (struct IDataObject *)*((_QWORD *)this + 14);
  v14 = (HWND)*((_QWORD *)this + 18);
  v15 = (struct IShellFolder *)*((_QWORD *)this + 17);
  v16 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v11 + 24LL);
  if ( v16 == CDefFolderMenuCallback::CallBack )
  {
    v51 = v62;
    v17 = CDefFolderMenuCallback::CallBack(v11, v15, v14, v13, 0x12u);
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, int, _QWORD, unsigned int *))v16)(
            v11,
            v15,
            v14,
            v13,
            18,
            a6,
            v62);
  }
  v18 = v17 < 0;
  *((_DWORD *)this + 38) = a4;
  v19 = *((_DWORD *)this + 333);
  if ( !v18 )
    v12 = v62[0];
  *((_QWORD *)this + 159) = a2;
  v20 = v12 | 0x4000;
  if ( (v19 & 0x400) == 0 )
    v20 = v12;
  *((_DWORD *)this + 39) = a5;
  *((_DWORD *)this + 320) = v20;
  LODWORD(punk) = SHPrepareMenuForDefcm((HMENU)a2, a3, a5);
  if ( a5 - 5 > a4 )
  {
    v58 = a5 - 5;
    *((_DWORD *)this + 328) = 2;
    *((_DWORD *)this + 329) = a5 - 1;
    *((_DWORD *)this + 331) = a5 - 2;
    *((_DWORD *)this + 330) = 0;
    *((_DWORD *)this + 332) = 1;
    v59 = (char *)this + 1312;
  }
  if ( !*((_QWORD *)this + 14)
    || (v20 & 0x10002) != 0
    || (*((_BYTE *)this + 1332) & 0x20) != 0
    || (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 16) == 2 )
  {
    goto LABEL_65;
  }
  if ( (v20 & 1) == 0 )
  {
    SafeRelease<IShellItemArray>((char *)this + 96);
    CDefFolderMenu::_InitDropTarget((CDefFolderMenu *)((char *)this - 16));
  }
  v53 = ContextMenu;
  LODWORD(v60) = v56;
  MenuPosFromID = GetMenuPosFromID((HMENU)a2, a5 - 1);
  v22 = MenuPosFromID;
  if ( MenuPosFromID != -1 )
    v56 = MenuPosFromID + 1;
  CDefFolderMenu_MergeMenu(g_hinst);
  ContextMenu = v53;
  if ( v22 != -1 )
    v56 = v22 - 1;
  CDefFolderMenu_MergeMenu(g_hinst);
  v23 = ContextMenu;
  if ( v53 > ContextMenu )
    v23 = v53;
  ContextMenu = v23;
  v56 = v60;
  if ( (v20 & 1) == 0 )
  {
    inited = CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v20);
    Def_InitEditCommands(inited, a2, a4, *((_QWORD *)this + 12), 2, *((_QWORD *)this - 1), v51);
LABEL_65:
    v23 = ContextMenu;
  }
  v24 = (CDefFolderMenuCallback *)*((_QWORD *)this + 13);
  v25 = (struct IDataObject *)*((_QWORD *)this + 14);
  v26 = (HWND)*((_QWORD *)this + 18);
  v27 = (struct IShellFolder *)*((_QWORD *)this + 17);
  *((_DWORD *)this + 40) = v23 - a4;
  v28 = *(_QWORD *)v24;
  LODWORD(v60) = v23;
  v29 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(v28 + 24);
  if ( v29 == CDefFolderMenuCallback::CallBack )
  {
    v30 = CDefFolderMenuCallback::CallBack(v24, v27, v26, v25, 1u);
  }
  else
  {
    v30 = ((__int64 (__fastcall *)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, int, _QWORD, __int64 *))v29)(
            v24,
            v27,
            v26,
            v25,
            1,
            v20,
            &v55);
    v23 = ContextMenu;
  }
  v31 = v30;
  v32 = v30 == 0;
  ContextMenu = v60;
  LODWORD(v60) = v56;
  v33 = GetMenuPosFromID((HMENU)a2, a5 - 1);
  if ( v33 != -1 )
    v56 = v33 + 1;
  v34 = (CDefFolderMenuCallback *)*((_QWORD *)this + 13);
  v35 = (struct IDataObject *)*((_QWORD *)this + 14);
  v36 = (HWND)*((_QWORD *)this + 18);
  v37 = (struct IShellFolder *)*((_QWORD *)this + 17);
  v38 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v34 + 24LL);
  if ( v38 == CDefFolderMenuCallback::CallBack )
    v39 = CDefFolderMenuCallback::CallBack(v34, v37, v36, v35, 0x11u);
  else
    v39 = ((__int64 (__fastcall *)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, int, _QWORD, __int64 *))v38)(
            v34,
            v37,
            v36,
            v35,
            17,
            v20,
            &v55);
  if ( v31 >= 2 )
    v32 = v39 == 0;
  v40 = ContextMenu;
  if ( v23 > ContextMenu )
    v40 = v23;
  v56 = v60;
  ContextMenu = v40;
  v41 = *((_BYTE *)this + 1332) >= 0;
  *((_DWORD *)this + 41) = v40 - a4;
  if ( !v41 )
  {
LABEL_55:
    if ( !*((_QWORD *)this + 14) )
      goto LABEL_58;
    goto LABEL_56;
  }
  if ( (v20 & 8) == 0 )
  {
LABEL_42:
    if ( (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 16) != 1 )
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 16;
      if ( GetMenuItemInfoW((HMENU)a2, item[0], 1, &mii) && (mii.fType & 0x800) == 0 )
        InsertMenuW((HMENU)a2, item[0], 0xC00u, 0xFFFFFFFFuLL, 0LL);
      *(_QWORD *)item = 0LL;
      if ( (unsigned int)CDSA_Base<unsigned long>::Create(item, 5LL) )
      {
        if ( (*((_DWORD *)this + 333) & 0x100) == 0 )
        {
          g_pfn_DSA_DeleteAllItems(*((HDSA *)this + 24));
          v42 = v32 && (*((_BYTE *)this + 1332) & 8) == 0;
          CDefFolderMenu::_AddHandlersToDCA((char *)this - 16, item, v42);
        }
        HDXA_DeleteAll(*((HDSA *)this + 23));
        if ( *((_QWORD *)this + 14) )
          v43 = 0LL;
        else
          v43 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 25);
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)item, 0);
        ContextMenu = HDXA_QueryContextMenu(
                        *((HDSA *)this + 23),
                        *((struct IDataObject **)this + 14),
                        *((_DWORD *)this + 60),
                        (__int64)this + 248,
                        (__int64)this + 760,
                        v43,
                        (__int64)&v55,
                        v20,
                        *((HDSA *)this + 24),
                        (__int64)ItemPtr,
                        *((IUnknown **)this + 29));
        *((_DWORD *)this + 42) = ContextMenu - a4;
        CDSA_Base<HWND__ *>::Destroy(item);
      }
    }
    goto LABEL_55;
  }
  if ( !*((_QWORD *)this + 14) )
  {
    if ( *((_QWORD *)this + 17) || !*((_DWORD *)this + 60) )
      goto LABEL_55;
    goto LABEL_42;
  }
LABEL_56:
  if ( (v20 & 0x20) == 0 && GetMenuDefaultItem((HMENU)a2, 0x400u, 0) == -1 )
  {
    if ( (v20 & 1) != 0 )
      CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v20);
    CDefFolderMenu::_SetMenuDefault((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, ContextMenu);
  }
LABEL_58:
  MenuDefaultItem = GetMenuDefaultItem((HMENU)a2, 0, 0);
  v46 = *((_QWORD *)this + 13);
  *((_DWORD *)this + 44) = MenuDefaultItem - a4;
  v47 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v46 + 24LL);
  if ( v47 != CDefFolderMenuCallback::CallBack )
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *))v47)(
      v46,
      *((_QWORD *)this + 17),
      *((_QWORD *)this + 18),
      *((_QWORD *)this + 14),
      10,
      v20,
      &v55);
  *((_DWORD *)this + 43) = ContextMenu - a4;
  SHPrettyMenuForDefcm((HMENU)a2, (int)punk);
  CDefFolderMenu::_UnduplicateVerbs((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, ContextMenu);
  if ( (v20 & 1) != 0 && GetMenuDefaultItem((HMENU)a2, 0x400u, 0) == -1 )
    v48 = -2147023741;
  else
    v48 = *((unsigned __int16 *)this + 86);
  CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v54);
  return v48;
}
