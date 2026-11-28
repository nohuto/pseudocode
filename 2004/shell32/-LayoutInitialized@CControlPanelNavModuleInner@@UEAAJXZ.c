/*
 * XREFs of ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x1803286B0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800B6000 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800F7054 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180329190 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1803293B8 (-_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ @ 0x18032949C (-_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1803296D4 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180329BD8 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180329FD8 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::LayoutInitialized(
        CControlPanelNavModuleInner *this,
        __int64 a2,
        __int64 a3)
{
  IUnknown *v4; // rcx
  bool v5; // zf
  __int64 v6; // rcx
  HRESULT IsSearchResults; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 (__fastcall ***v10)(void *, GUID *, IUnknown **); // rcx
  void *v11; // rcx
  IUnknown *v12; // rcx
  int (__fastcall ***v13)(void *, GUID *, LPITEMIDLIST *); // rcx
  LPITEMIDLIST v14; // rcx
  __int64 v15; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  void *v20; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ControlPanel_NavPane_Init_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  if ( !*((_BYTE *)this + 49) )
  {
    *((_BYTE *)this + 50) = CControlPanelNavModuleInner::_IsAnimationAllowed(this);
    *((_BYTE *)this + 49) = 1;
  }
  if ( !*((_BYTE *)this + 53)
    && IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, LPITEMIDLIST *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &ppidl) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPITEMIDLIST, void *, __int64, IUnknown **))(*(_QWORD *)&ppidl->mkid.cb + 56LL))(
             ppidl,
             ppvOut,
             0xFFFFFFFFLL,
             &punk) >= 0 )
      {
        v4 = punk;
        *((_BYTE *)this + 53) = 1;
        ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
      }
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v5 = *((_QWORD *)this + 11) == 0LL;
  *((_DWORD *)this + 11) = *((_DWORD *)this + 10);
  if ( !v5 )
  {
    CControlPanelNavModuleInner::_EnableSelectedCategoryLink((CControlPanelNavModuleInner *)((char *)this - 224), 1);
    *((_QWORD *)this + 11) = 0LL;
  }
  IsSearchResults = IUnknown_QueryService(
                      *((IUnknown **)this - 1),
                      &IID_IFolderView,
                      &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                      &v20);
  if ( IsSearchResults >= 0 )
  {
    IsSearchResults = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v20 + 40LL))(
                        v20,
                        &GUID_0000010c_0000_0000_c000_000000000046,
                        &ppvOut);
    if ( IsSearchResults < 0 )
    {
LABEL_35:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
      goto LABEL_36;
    }
    IsSearchResults = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v21);
    if ( IsSearchResults >= 0 )
    {
      v8 = v21[0];
      *((_BYTE *)this + 51) = 0;
      v9 = v8 - *(_QWORD *)&CLSID_ControlPanel.Data1;
      if ( !v9 )
        v9 = v21[1] - *(_QWORD *)CLSID_ControlPanel.Data4;
      if ( v9 )
      {
        v12 = (IUnknown *)*((_QWORD *)this - 1);
        *((_DWORD *)this + 10) = 2;
        *((_DWORD *)this + 14) = -1;
        GetWindowFromSite(v12, (HWND *)&punk);
        v13 = (int (__fastcall ***)(void *, GUID *, LPITEMIDLIST *))ppvOut;
        *((_QWORD *)this + 4) = punk;
        if ( (**v13)(v13, &GUID_9c708890_41f3_43f2_98d7_b610256ed61c, &ppidl) < 0 )
        {
LABEL_31:
          if ( IsSearchResults >= 0 )
          {
            IsSearchResults = CControlPanelNavModuleInner::_GetIsSearchResults((CControlPanelNavModuleInner *)((char *)this - 224));
            if ( IsSearchResults >= 0 )
              IsSearchResults = CControlPanelNavModuleInner::_ShowElementsForMode((CControlPanelNavModuleInner *)((char *)this - 224));
          }
          goto LABEL_34;
        }
        v14 = ppidl;
        *((_BYTE *)this + 51) = 1;
        if ( (*(int (__fastcall **)(LPITEMIDLIST, IUnknown **))(*(_QWORD *)&v14->mkid.cb + 24LL))(v14, &punk) >= 0 )
        {
          CControlPanelNavModuleInner::_UpdateAppletModeLinks(
            (CControlPanelNavModuleInner *)((char *)this - 224),
            (struct CControlPanelNavLinks *)punk);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        v11 = ppidl;
LABEL_30:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
        goto LABEL_31;
      }
      v10 = (__int64 (__fastcall ***)(void *, GUID *, IUnknown **))ppvOut;
      *((_DWORD *)this + 10) = 1;
      IsSearchResults = (**v10)(v10, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &punk);
      if ( IsSearchResults >= 0 )
      {
        IsSearchResults = SHGetIDListFromObject(punk, &ppidl);
        if ( IsSearchResults >= 0 )
        {
          IsSearchResults = CPL_GetCategoryOfPage(ppidl, (CControlPanelNavModuleInner *)((char *)this + 56));
          if ( IsSearchResults >= 0 )
            IsSearchResults = CControlPanelNavModuleInner::_UpdateCategoryList(
                                (CControlPanelNavModuleInner *)((char *)this - 224),
                                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
          CoTaskMemFree(ppidl);
        }
        v11 = punk;
        goto LABEL_30;
      }
    }
LABEL_34:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    goto LABEL_35;
  }
LABEL_36:
  v15 = *((unsigned int *)this + 10);
  if ( (_DWORD)v15 != *((_DWORD *)this + 11) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      return (unsigned int)IsSearchResults;
    McTemplateU0q_EtwEventWriteTransfer(v6, &Shell32_ControlPanel_NavPane_Mode, v15);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &Shell32_ControlPanel_NavPane_Init_Stop,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  return (unsigned int)IsSearchResults;
}
