/*
 * XREFs of ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BF80
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteAllItems @ 0x180030910 (DSA_DeleteAllItems.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x180034C98 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180036F44 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA?AW4TRIBIT@@XZ @ 0x18004C5F0 (-_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA-AW4TRIBIT@@XZ.c)
 *     CDefFolderMenu_MergeMenu @ 0x18004C640 (CDefFolderMenu_MergeMenu.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18004CD64 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     SHPrettyMenuForDefcm @ 0x18004CDB0 (SHPrettyMenuForDefcm.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18004D000 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     HDXA_DeleteAll @ 0x18004D034 (HDXA_DeleteAll.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18004D0C0 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x18004D2AC (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     SHPrepareMenuForDefcm @ 0x18004D2E0 (SHPrepareMenuForDefcm.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18004D33C (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18006B730 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x1802098B8 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x180209BAC (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x18020A1F4 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 *     Def_InitEditCommands @ 0x18020A6BC (Def_InitEditCommands.c)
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
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // eax
  int v21; // r13d
  BOOL v22; // r12d
  unsigned int v23; // eax
  UINT v24; // ebx
  int v25; // eax
  int v26; // eax
  unsigned int v27; // eax
  bool v28; // zf
  _BOOL8 v29; // r8
  __int64 v30; // rbx
  PVOID ItemPtr; // rax
  UINT MenuDefaultItem; // eax
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // r8
  unsigned int v36; // ebx
  unsigned int inited; // eax
  UINT item[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v40; // [rsp+68h] [rbp-98h]
  _BYTE v41[16]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h] BYREF
  UINT v43; // [rsp+88h] [rbp-78h]
  unsigned int v44; // [rsp+8Ch] [rbp-74h]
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
  v44 = a4;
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
    goto LABEL_60;
  }
  if ( (v13 & 1) == 0 )
  {
    SafeRelease<IShellView>((char *)this + 96);
    CDefFolderMenu::_InitDropTarget((CDefFolderMenu *)((char *)this - 16));
  }
  v40 = v44;
  LODWORD(v47) = v43;
  MenuPosFromID = GetMenuPosFromID((HMENU)a2, a5 - 1);
  v15 = MenuPosFromID;
  if ( MenuPosFromID != -1 )
    v43 = MenuPosFromID + 1;
  CDefFolderMenu_MergeMenu(g_hinst);
  v44 = v40;
  if ( v15 != -1 )
    v43 = v15 - 1;
  CDefFolderMenu_MergeMenu(g_hinst);
  v16 = v44;
  if ( v40 > v44 )
    v16 = v40;
  v44 = v16;
  v43 = v47;
  if ( (v13 & 1) == 0 )
  {
    inited = CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v13);
    Def_InitEditCommands(inited, a2, a4, *((_QWORD *)this + 12), 2, *((_QWORD *)this - 1));
LABEL_60:
    v16 = v44;
  }
  v17 = *((_QWORD *)this + 13);
  v18 = *((_QWORD *)this + 14);
  v19 = *((_QWORD *)this + 18);
  *((_DWORD *)this + 40) = v16 - a4;
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, int, _QWORD, __int64 *))(*(_QWORD *)v17 + 24LL))(
          v17,
          *((_QWORD *)this + 17),
          v19,
          v18,
          1,
          v13,
          &v42);
  if ( v20 == 1 )
  {
    v21 = 1;
  }
  else
  {
    v21 = 0;
    if ( !v20 )
    {
      v22 = 1;
      goto LABEL_31;
    }
  }
  v22 = 0;
LABEL_31:
  v23 = v44;
  v44 = v16;
  v24 = v43;
  LODWORD(v47) = v23;
  v25 = GetMenuPosFromID((HMENU)a2, a5 - 1);
  if ( v25 != -1 )
    v43 = v25 + 1;
  v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *))(**((_QWORD **)this + 13)
                                                                                          + 24LL))(
          *((_QWORD *)this + 13),
          *((_QWORD *)this + 17),
          *((_QWORD *)this + 18),
          *((_QWORD *)this + 14),
          17,
          v13,
          &v42);
  if ( !v21 && !v22 )
    v22 = v26 == 0;
  v27 = v44;
  v43 = v24;
  if ( (unsigned int)v47 > v44 )
    v27 = v47;
  v44 = v27;
  v28 = *((_BYTE *)this + 1332) >= 0;
  *((_DWORD *)this + 41) = v27 - a4;
  if ( !v28 )
  {
LABEL_53:
    if ( !*((_QWORD *)this + 14) )
      goto LABEL_56;
    goto LABEL_54;
  }
  if ( (v13 & 8) == 0 )
  {
LABEL_40:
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
          v29 = v22 && (*((_BYTE *)this + 1332) & 8) == 0;
          CDefFolderMenu::_AddHandlersToDCA((char *)this - 16, item, v29);
        }
        HDXA_DeleteAll(*((HDSA *)this + 23));
        if ( *((_QWORD *)this + 14) )
          v30 = 0LL;
        else
          v30 = *((_QWORD *)this + 25);
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)item, 0);
        v44 = HDXA_QueryContextMenu(
                *((HDSA *)this + 23),
                *((_QWORD *)this + 14),
                *((_DWORD *)this + 60),
                (__int64)this + 248,
                (__int64)this + 760,
                v30,
                &v42,
                v13,
                *((HDSA *)this + 24),
                (__int64)ItemPtr,
                *((IUnknown **)this + 29));
        *((_DWORD *)this + 42) = v44 - a4;
        CDSA_Base<_tagpropertykey>::Destroy(item);
      }
    }
    goto LABEL_53;
  }
  if ( !*((_QWORD *)this + 14) )
  {
    if ( *((_QWORD *)this + 17) || !*((_DWORD *)this + 60) )
      goto LABEL_53;
    goto LABEL_40;
  }
LABEL_54:
  if ( (v13 & 0x20) == 0 && GetMenuDefaultItem((HMENU)a2, 0x400u, 0) == -1 )
  {
    if ( (v13 & 1) != 0 )
      CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v13);
    CDefFolderMenu::_SetMenuDefault((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v44);
  }
LABEL_56:
  MenuDefaultItem = GetMenuDefaultItem((HMENU)a2, 0, 0);
  v33 = *((_QWORD *)this + 13);
  v34 = *((_QWORD *)this + 14);
  v35 = *((_QWORD *)this + 18);
  *((_DWORD *)this + 44) = MenuDefaultItem - a4;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64, int, _QWORD, __int64 *))(*(_QWORD *)v33 + 24LL))(
    v33,
    *((_QWORD *)this + 17),
    v35,
    v34,
    10,
    v13,
    &v42);
  *((_DWORD *)this + 43) = v44 - a4;
  SHPrettyMenuForDefcm((HMENU)a2, (int)punk);
  CDefFolderMenu::_UnduplicateVerbs((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v44);
  if ( (v13 & 1) == 0 || (v36 = -2147023741, GetMenuDefaultItem((HMENU)a2, 0x400u, 0) != -1) )
    v36 = *((unsigned __int16 *)this + 86);
  CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v41);
  return v36;
}
