/*
 * XREFs of ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086950
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x180003954 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     Def_InitEditCommands @ 0x180003AE0 (Def_InitEditCommands.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18001C4D4 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18001E860 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x180030C60 (DSA_DeleteAllItems.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA?AW4TRIBIT@@XZ @ 0x180087004 (-_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA-AW4TRIBIT@@XZ.c)
 *     CDefFolderMenu_MergeMenu @ 0x180087050 (CDefFolderMenu_MergeMenu.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800877B0 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     SHPrettyMenuForDefcm @ 0x1800877FC (SHPrettyMenuForDefcm.c)
 *     HDXA_DeleteAll @ 0x180087AE0 (HDXA_DeleteAll.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180087B6C (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x180087D58 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     SHPrepareMenuForDefcm @ 0x180087D8C (SHPrepareMenuForDefcm.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x180087F5C (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180096D4C (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x1800ADADC (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x1800B2A90 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x18020CEA0 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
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
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // r14d
  int MenuPosFromID; // eax
  int v15; // ebx
  unsigned int v16; // ebx
  char inited; // al
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r8
  int v21; // eax
  int v22; // r13d
  BOOL v23; // r12d
  unsigned int v24; // eax
  UINT v25; // ebx
  int v26; // eax
  int v27; // eax
  unsigned int v28; // eax
  bool v29; // zf
  _BOOL8 v30; // r8
  __int64 v31; // rbx
  PVOID ItemPtr; // rax
  UINT MenuDefaultItem; // eax
  __int64 v34; // rcx
  __int64 v35; // r9
  __int64 v36; // r8
  unsigned int v37; // ebx
  UINT item[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v40; // [rsp+68h] [rbp-98h]
  _BYTE v41[16]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h] BYREF
  UINT v43; // [rsp+88h] [rbp-78h]
  unsigned int ContextMenu; // [rsp+8Ch] [rbp-74h]
  unsigned int v45; // [rsp+90h] [rbp-70h]
  char *v46; // [rsp+98h] [rbp-68h]
  __int64 v47; // [rsp+A0h] [rbp-60h] BYREF
  IUnknown *punk; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v49[4]; // [rsp+B0h] [rbp-50h] BYREF
  tagMENUITEMINFOW mii; // [rsp+C0h] [rbp-40h] BYREF

  v42 = a2;
  item[0] = a3;
  v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 28);
  v43 = a3;
  ContextMenu = a4;
  v45 = a5;
  v46 = 0LL;
  if ( v7 && !*((_DWORD *)this + 60) )
  {
    punk = 0LL;
    v47 = 0LL;
    if ( (**v7)(v7, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v47) >= 0
      && (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v47 + 32LL))(v47, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    }
    CDefFolderMenu::_GetAssocElementsAndKeys((CDefFolderMenu *)((char *)this - 16));
    if ( punk )
      IUnknown_SetSite(punk, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v47);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
  }
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v41, *((struct IUnknown **)this - 1));
  v11 = a6;
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, unsigned int *))(**((_QWORD **)this + 13)
                                                                                               + 24LL))(
          *((_QWORD *)this + 13),
          *((_QWORD *)this + 17),
          *((_QWORD *)this + 18),
          *((_QWORD *)this + 14),
          18,
          a6,
          v49);
  *((_DWORD *)this + 38) = a4;
  *((_QWORD *)this + 159) = a2;
  if ( v12 >= 0 )
    v11 = v49[0];
  v13 = v11 | 0x4000;
  if ( (*((_DWORD *)this + 333) & 0x400) == 0 )
    v13 = v11;
  *((_DWORD *)this + 39) = a5;
  *((_DWORD *)this + 320) = v13;
  LODWORD(punk) = SHPrepareMenuForDefcm((HMENU)a2, a3, a5);
  if ( a5 - 5 > a4 )
  {
    v45 = a5 - 5;
    *((_DWORD *)this + 328) = 2;
    *((_DWORD *)this + 329) = a5 - 1;
    *((_DWORD *)this + 331) = a5 - 2;
    *((_DWORD *)this + 330) = 0;
    *((_DWORD *)this + 332) = 1;
    v46 = (char *)this + 1312;
  }
  if ( !*((_QWORD *)this + 14)
    || (v13 & 0x10002) != 0
    || (*((_BYTE *)this + 1332) & 0x20) != 0
    || (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 16) == 2 )
  {
    goto LABEL_29;
  }
  if ( (v13 & 1) == 0 )
  {
    SafeRelease<IItemCollection>((__int64 *)this + 12);
    CDefFolderMenu::_InitDropTarget((CDefFolderMenu *)((char *)this - 16));
  }
  v40 = ContextMenu;
  LODWORD(v47) = v43;
  MenuPosFromID = GetMenuPosFromID((HMENU)a2, a5 - 1);
  v15 = MenuPosFromID;
  if ( MenuPosFromID != -1 )
    v43 = MenuPosFromID + 1;
  CDefFolderMenu_MergeMenu(g_hinst);
  ContextMenu = v40;
  if ( v15 != -1 )
    v43 = v15 - 1;
  CDefFolderMenu_MergeMenu(g_hinst);
  v16 = ContextMenu;
  if ( v40 > ContextMenu )
    v16 = v40;
  ContextMenu = v16;
  v43 = v47;
  if ( (v13 & 1) == 0 )
  {
    inited = CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v13);
    Def_InitEditCommands(inited, (HMENU)a2, a4, *((_QWORD *)this + 12), 2u, *((_QWORD *)this - 1));
LABEL_29:
    v16 = ContextMenu;
  }
  v18 = *((_QWORD *)this + 13);
  v19 = *((_QWORD *)this + 14);
  v20 = *((_QWORD *)this + 18);
  *((_DWORD *)this + 40) = v16 - a4;
  v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, int, _QWORD, __int64 *))(*(_QWORD *)v18 + 24LL))(
          v18,
          *((_QWORD *)this + 17),
          v20,
          v19,
          1,
          v13,
          &v42);
  if ( v21 == 1 )
  {
    v22 = 1;
  }
  else
  {
    v22 = 0;
    if ( !v21 )
    {
      v23 = 1;
      goto LABEL_33;
    }
  }
  v23 = 0;
LABEL_33:
  v24 = ContextMenu;
  ContextMenu = v16;
  v25 = v43;
  LODWORD(v47) = v24;
  v26 = GetMenuPosFromID((HMENU)a2, a5 - 1);
  if ( v26 != -1 )
    v43 = v26 + 1;
  v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *))(**((_QWORD **)this + 13)
                                                                                          + 24LL))(
          *((_QWORD *)this + 13),
          *((_QWORD *)this + 17),
          *((_QWORD *)this + 18),
          *((_QWORD *)this + 14),
          17,
          v13,
          &v42);
  if ( !v22 && !v23 )
    v23 = v27 == 0;
  v28 = ContextMenu;
  v43 = v25;
  if ( (unsigned int)v47 > ContextMenu )
    v28 = v47;
  ContextMenu = v28;
  v29 = *((_BYTE *)this + 1332) >= 0;
  *((_DWORD *)this + 41) = v28 - a4;
  if ( !v29 )
  {
LABEL_55:
    if ( !*((_QWORD *)this + 14) )
      goto LABEL_58;
    goto LABEL_56;
  }
  if ( (v13 & 8) == 0 )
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
          v30 = v23 && (*((_BYTE *)this + 1332) & 8) == 0;
          CDefFolderMenu::_AddHandlersToDCA((char *)this - 16, item, v30);
        }
        HDXA_DeleteAll(*((HDSA *)this + 23));
        if ( *((_QWORD *)this + 14) )
          v31 = 0LL;
        else
          v31 = *((_QWORD *)this + 25);
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)item, 0);
        ContextMenu = HDXA_QueryContextMenu(
                        *((HDSA *)this + 23),
                        (__int64)this + 760,
                        v31,
                        (__int64)&v42,
                        v13,
                        *((HDSA *)this + 24),
                        (__int64)ItemPtr,
                        *((_QWORD *)this + 29));
        *((_DWORD *)this + 42) = ContextMenu - a4;
        CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)item);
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
  if ( (v13 & 0x20) == 0 && GetMenuDefaultItem((HMENU)a2, 0x400u, 0) == -1 )
  {
    if ( (v13 & 1) != 0 )
      CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v13);
    CDefFolderMenu::_SetMenuDefault((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, ContextMenu);
  }
LABEL_58:
  MenuDefaultItem = GetMenuDefaultItem((HMENU)a2, 0, 0);
  v34 = *((_QWORD *)this + 13);
  v35 = *((_QWORD *)this + 14);
  v36 = *((_QWORD *)this + 18);
  *((_DWORD *)this + 44) = MenuDefaultItem - a4;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64, int, _QWORD, __int64 *))(*(_QWORD *)v34 + 24LL))(
    v34,
    *((_QWORD *)this + 17),
    v36,
    v35,
    10,
    v13,
    &v42);
  *((_DWORD *)this + 43) = ContextMenu - a4;
  SHPrettyMenuForDefcm((HMENU)a2, (int)punk);
  CDefFolderMenu::_UnduplicateVerbs((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, ContextMenu);
  if ( (v13 & 1) == 0 || (v37 = -2147023741, GetMenuDefaultItem((HMENU)a2, 0x400u, 0) != -1) )
    v37 = *((unsigned __int16 *)this + 86);
  CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v41);
  return v37;
}
