/*
 * XREFs of ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180047650
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x1800080EC (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     Def_InitEditCommands @ 0x180008278 (Def_InitEditCommands.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18001D888 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x180046DBC (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     SHPrepareMenuForDefcm @ 0x180046EC4 (SHPrepareMenuForDefcm.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x180047094 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x1800470C8 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     HDXA_DeleteAll @ 0x180047284 (HDXA_DeleteAll.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180047310 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA?AW4TRIBIT@@XZ @ 0x180047D8C (-_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA-AW4TRIBIT@@XZ.c)
 *     Shell_MergeMenus @ 0x180047DE0 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180048120 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18004A89C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     SHPrettyMenuForDefcm @ 0x18004A8E8 (SHPrettyMenuForDefcm.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18006F8D8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x180071600 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x180075EF0 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x180096E20 (DSA_DeleteAllItems.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x180231384 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefFolderMenu::QueryContextMenu(
        CDefFolderMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        unsigned int a6)
{
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v11; // ebx
  unsigned int v12; // r14d
  UINT v13; // r12d
  int MenuPosFromID; // eax
  int v15; // ebx
  HMENU v16; // rax
  HMENU v17; // r13
  HMENU v18; // rax
  HMENU v19; // r13
  UINT v20; // ebx
  char inited; // al
  int v22; // eax
  int v23; // r13d
  BOOL v24; // r12d
  UINT v25; // ebx
  int v26; // eax
  int v27; // eax
  UINT v28; // eax
  BOOL v29; // r8d
  __int64 v30; // rbx
  PVOID ItemPtr; // r8
  __int64 v32; // rcx
  unsigned int v33; // ebx
  UINT item[2]; // [rsp+60h] [rbp-A0h] BYREF
  UINT v36; // [rsp+68h] [rbp-98h]
  _BYTE v37[16]; // [rsp+70h] [rbp-90h] BYREF
  HMENU hmDst; // [rsp+80h] [rbp-80h] BYREF
  UINT uInsert; // [rsp+88h] [rbp-78h]
  UINT uIDAdjust; // [rsp+8Ch] [rbp-74h]
  UINT uIDAdjustMax; // [rsp+90h] [rbp-70h]
  char *v42; // [rsp+98h] [rbp-68h]
  __int64 v43; // [rsp+A0h] [rbp-60h] BYREF
  IUnknown *punk; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v45[4]; // [rsp+B0h] [rbp-50h] BYREF
  tagMENUITEMINFOW mii; // [rsp+C0h] [rbp-40h] BYREF

  item[0] = a3;
  hmDst = a2;
  uInsert = a3;
  uIDAdjust = a4;
  uIDAdjustMax = a5;
  v42 = 0LL;
  v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 28);
  if ( v10 && !*((_DWORD *)this + 60) )
  {
    punk = 0LL;
    v43 = 0LL;
    if ( (**v10)(v10, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v43) >= 0
      && (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v43 + 32LL))(v43, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    }
    CDefFolderMenu::_GetAssocElementsAndKeys((CDefFolderMenu *)((char *)this - 16));
    if ( punk )
      IUnknown_SetSite(punk, 0LL);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v43);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  }
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v37, *((struct IUnknown **)this - 1));
  v11 = a6;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, unsigned int *))(**((_QWORD **)this + 13)
                                                                                          + 24LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 17),
         *((_QWORD *)this + 18),
         *((_QWORD *)this + 14),
         18,
         a6,
         v45) >= 0 )
    v11 = v45[0];
  v12 = v11 | 0x4000;
  if ( (*((_DWORD *)this + 333) & 0x400) == 0 )
    v12 = v11;
  *((_DWORD *)this + 38) = a4;
  *((_DWORD *)this + 39) = a5;
  *((_QWORD *)this + 159) = a2;
  *((_DWORD *)this + 320) = v12;
  LODWORD(punk) = SHPrepareMenuForDefcm(a2, a3, v12, a4, a5);
  if ( a5 - 5 > a4 )
  {
    *((_DWORD *)this + 328) = 2;
    *((_DWORD *)this + 329) = a5 - 1;
    *((_DWORD *)this + 330) = 0;
    *((_DWORD *)this + 331) = a5 - 2;
    *((_DWORD *)this + 332) = 1;
    v42 = (char *)this + 1312;
    uIDAdjustMax = a5 - 5;
  }
  if ( !*((_QWORD *)this + 14)
    || (v12 & 0x10002) != 0
    || (*((_BYTE *)this + 1332) & 0x20) != 0
    || (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 16) == 2 )
  {
    goto LABEL_33;
  }
  LODWORD(v43) = v12 & 1;
  if ( (v12 & 1) == 0 )
  {
    SafeRelease<IShellView>((__int64 *)this + 12);
    CDefFolderMenu::_InitDropTarget((CDefFolderMenu *)((char *)this - 16));
  }
  v13 = uIDAdjust;
  v36 = uInsert;
  MenuPosFromID = GetMenuPosFromID(a2, a5 - 1);
  v15 = MenuPosFromID;
  if ( MenuPosFromID != -1 )
    uInsert = MenuPosFromID + 1;
  v16 = SHLoadPopupMenu(g_hinst, 0xD3u);
  v17 = v16;
  if ( v16 )
  {
    Shell_MergeMenus(hmDst, v16, uInsert, uIDAdjust, uIDAdjustMax, 7u);
    DestroyMenu(v17);
  }
  uIDAdjust = v13;
  if ( v15 != -1 )
    uInsert = v15 - 1;
  v18 = SHLoadPopupMenu(g_hinst, 0xD2u);
  v19 = v18;
  v20 = v13;
  if ( v18 )
  {
    v20 = Shell_MergeMenus(hmDst, v18, uInsert, uIDAdjust, uIDAdjustMax, 7u);
    DestroyMenu(v19);
  }
  uInsert = v36;
  if ( v13 > v20 )
    v20 = v13;
  uIDAdjust = v20;
  if ( !(_DWORD)v43 )
  {
    inited = CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), a2, a4, v12);
    Def_InitEditCommands(inited, a2, a4, *((_QWORD *)this + 12), 2u, *((_QWORD *)this - 1));
LABEL_33:
    v20 = uIDAdjust;
  }
  *((_DWORD *)this + 40) = v20 - a4;
  v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**((_QWORD **)this + 13) + 24LL))(
          *((_QWORD *)this + 13),
          *((_QWORD *)this + 17),
          *((_QWORD *)this + 18),
          *((_QWORD *)this + 14),
          1,
          v12,
          &hmDst);
  if ( v22 == 1 )
  {
    v23 = 1;
  }
  else
  {
    v23 = 0;
    if ( !v22 )
    {
      v24 = 1;
      goto LABEL_37;
    }
  }
  v24 = 0;
LABEL_37:
  LODWORD(v43) = uIDAdjust;
  uIDAdjust = v20;
  v25 = uInsert;
  v26 = GetMenuPosFromID(a2, a5 - 1);
  if ( v26 != -1 )
    uInsert = v26 + 1;
  v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**((_QWORD **)this + 13) + 24LL))(
          *((_QWORD *)this + 13),
          *((_QWORD *)this + 17),
          *((_QWORD *)this + 18),
          *((_QWORD *)this + 14),
          17,
          v12,
          &hmDst);
  if ( !v23 && !v24 )
    v24 = v27 == 0;
  v28 = uIDAdjust;
  if ( (unsigned int)v43 > uIDAdjust )
    v28 = v43;
  uIDAdjust = v28;
  uInsert = v25;
  *((_DWORD *)this + 41) = v28 - a4;
  if ( *((char *)this + 1332) < 0 )
  {
LABEL_59:
    if ( !*((_QWORD *)this + 14) )
      goto LABEL_62;
    goto LABEL_60;
  }
  if ( (v12 & 8) == 0 )
  {
LABEL_46:
    if ( (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 16) != 1 )
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 16;
      if ( GetMenuItemInfoW(a2, item[0], 1, &mii) && (mii.fType & 0x800) == 0 )
        InsertMenuW(a2, item[0], 0xC00u, 0xFFFFFFFFuLL, 0LL);
      *(_QWORD *)item = 0LL;
      if ( CDSA_Base<unsigned long>::Create((HDSA *)item, 5) )
      {
        if ( (*((_DWORD *)this + 333) & 0x100) == 0 )
        {
          g_pfn_DSA_DeleteAllItems(*((HDSA *)this + 24));
          v29 = v24 && (*((_BYTE *)this + 1332) & 8) == 0;
          CDefFolderMenu::_AddHandlersToDCA((unsigned __int64)this - 16, (HDSA *)item, v29);
        }
        HDXA_DeleteAll(*((HDSA *)this + 23));
        v30 = *((_QWORD *)this + 29);
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)item, 0);
        if ( *((_QWORD *)this + 14) )
          v32 = 0LL;
        else
          v32 = *((_QWORD *)this + 25);
        uIDAdjust = HDXA_QueryContextMenu(
                      *((HDSA *)this + 23),
                      (__int64)this + 760,
                      v32,
                      (__int64)&hmDst,
                      v12,
                      *((HDSA *)this + 24),
                      (__int64)ItemPtr,
                      v30);
        *((_DWORD *)this + 42) = uIDAdjust - a4;
        CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)item);
      }
    }
    goto LABEL_59;
  }
  if ( !*((_QWORD *)this + 14) )
  {
    if ( *((_QWORD *)this + 17) || !*((_DWORD *)this + 60) )
      goto LABEL_59;
    goto LABEL_46;
  }
LABEL_60:
  if ( (v12 & 0x20) == 0 && GetMenuDefaultItem(a2, 0x400u, 0) == -1 )
  {
    if ( (v12 & 1) != 0 )
      CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), a2, a4, v12);
    CDefFolderMenu::_SetMenuDefault((CDefFolderMenu *)((char *)this - 16), a2, a4, uIDAdjust);
  }
LABEL_62:
  *((_DWORD *)this + 44) = GetMenuDefaultItem(a2, 0, 0) - a4;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**((_QWORD **)this + 13) + 24LL))(
    *((_QWORD *)this + 13),
    *((_QWORD *)this + 17),
    *((_QWORD *)this + 18),
    *((_QWORD *)this + 14),
    10,
    v12,
    &hmDst);
  *((_DWORD *)this + 43) = uIDAdjust - a4;
  SHPrettyMenuForDefcm(a2, (int)punk);
  CDefFolderMenu::_UnduplicateVerbs((CDefFolderMenu *)((char *)this - 16), a2, a4, uIDAdjust);
  if ( (v12 & 1) == 0 || (v33 = -2147023741, GetMenuDefaultItem(a2, 0x400u, 0) != -1) )
    v33 = *((unsigned __int16 *)this + 86);
  CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v37);
  return v33;
}
