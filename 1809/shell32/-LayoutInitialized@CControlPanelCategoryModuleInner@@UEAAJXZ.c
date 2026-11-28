/*
 * XREFs of ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1800E0380
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800968E8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18009ECC4 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800DCEE8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800DFED0 (-Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPa.c)
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x1800E02EC (--0CControlPanelDataWorkItem@@QEAA@XZ.c)
 *     SHGetStockIconInfo @ 0x1800E06B0 (SHGetStockIconInfo.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800E0AF0 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E0C04 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?LayoutInitialized@CControlPanelPage@@UEAAJXZ @ 0x1800E0D40 (-LayoutInitialized@CControlPanelPage@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::LayoutInitialized(CControlPanelCategoryModuleInner *this)
{
  _DWORD *v2; // rsi
  int v3; // r15d
  CControlPanelDataWorkItem *v4; // rcx
  int CategoryOfPage; // edi
  __int64 v6; // r8
  ITEMIDLIST *v7; // rcx
  CControlPanelDataWorkItem *v8; // rax
  IUnknown *punk; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+68h] [rbp-A0h] BYREF
  LPCITEMIDLIST ppidl[2]; // [rsp+288h] [rbp+180h] BYREF

  CControlPanelPage::LayoutInitialized(this);
  *((_BYTE *)this + 73) = 0;
  v2 = (_DWORD *)((char *)this + 132);
  v3 = *((_DWORD *)this + 33);
  CControlPanelCategoryModuleInner::_GetSearchQuery((CControlPanelCategoryModuleInner *)((char *)this - 224));
  CategoryOfPage = IUnknown_QueryService(
                     *((IUnknown **)this - 1),
                     &IID_IFolderView,
                     &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                     &ppvOut);
  if ( CategoryOfPage >= 0 )
  {
    CategoryOfPage = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                       ppvOut,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &punk);
    if ( CategoryOfPage >= 0 )
    {
      CategoryOfPage = SHGetIDListFromObject(punk, (LPITEMIDLIST *)ppidl);
      if ( CategoryOfPage >= 0 )
      {
        CategoryOfPage = CPL_GetCategoryOfPage(ppidl[0], (CControlPanelCategoryModuleInner *)((char *)this + 132));
        v7 = (ITEMIDLIST *)ppidl[0];
        *((_BYTE *)this + 128) = *v2 == -1;
        CoTaskMemFree(v7);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( CategoryOfPage >= 0 )
    {
      if ( *((_QWORD *)this + 10) )
      {
        if ( v3 != *v2 )
          CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 224));
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
          McTemplateU0((__int64)v4, (__int64)&Shell32_ControlPanel_HomePage_Init_Start, v6);
        *(LPCITEMIDLIST *)((char *)ppidl + 4) = (LPCITEMIDLIST)245;
        LODWORD(ppidl[0]) = 1;
        OperationStart((OPERATION_START_PARAMETERS *)ppidl);
        memset_0(&psii, 0, sizeof(psii));
        psii.cbSize = 544;
        if ( SHGetStockIconInfo(SIID_APPLICATION, 0x100u, &psii) >= 0 )
        {
          *((_QWORD *)this + 14) = psii.hIcon;
          if ( SHGetStockIconInfo(SIID_APPLICATION, 0x101u, &psii) >= 0 )
            *((_QWORD *)this + 15) = psii.hIcon;
        }
        if ( (int)SHRegGetBOOLWithREGSAM(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                    L"WildcardSearch",
                    0,
                    (int *)((char *)this + 201)) >= 0
          && *((_BYTE *)this + 201) )
        {
          *(_BYTE *)(*((_QWORD *)this + 8) + 168LL) = 1;
        }
        v8 = (CControlPanelDataWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x88);
        if ( v8 )
          v4 = CControlPanelDataWorkItem::CControlPanelDataWorkItem(v8);
        else
          v4 = 0LL;
        *((_QWORD *)this + 10) = v4;
        if ( v4 )
          CategoryOfPage = CControlPanelDataWorkItem::Initialize(
                             v4,
                             (CControlPanelCategoryModuleInner *)((char *)this - 224),
                             *((struct CControlPanelAppletList **)this + 6),
                             *((struct CControlPanelCategoryList **)this + 7),
                             *((struct CControlPanelTasks **)this + 8),
                             *((_BYTE *)this + 128),
                             *((IUnknown **)this - 1),
                             0LL,
                             0LL);
        else
          CategoryOfPage = -2147024882;
        if ( CategoryOfPage >= 0 )
        {
          CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 224));
          if ( CategoryOfPage >= 0 )
          {
            CategoryOfPage = IUnknown_QueryServiceObject(
                               *((struct IUnknown **)this - 1),
                               &IID_IFrameManager,
                               &OID_FrameTaskManager,
                               &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                               (void **)&punk);
            if ( CategoryOfPage >= 0 )
            {
              CategoryOfPage = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, __int64))punk->lpVtbl[1].QueryInterface)(
                                 punk,
                                 *((_QWORD *)this + 10),
                                 &GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
                                 1LL);
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
          }
        }
      }
    }
  }
  if ( !*((_BYTE *)this + 73)
    && !*((_BYTE *)this + 74)
    && !*((_BYTE *)this + 128)
    && (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
  {
    McTemplateU0((__int64)v4, (__int64)&PerfTrack_ControlPanel_CategoryNavigation_Stop, v6);
  }
  *((_BYTE *)this + 161) = 1;
  return (unsigned int)CategoryOfPage;
}
