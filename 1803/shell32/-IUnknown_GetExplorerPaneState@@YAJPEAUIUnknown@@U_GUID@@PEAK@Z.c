/*
 * XREFs of ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800718CC
 * Callers:
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800085AC (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x180008698 (-Update@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x18006BF24 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x18006DED0 (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x18009B2D0 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800C5E6C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800C6054 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007A540 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E0E0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x18007E140 (-Release@CDefView@@UEAAKXZ.c)
 *     ?GetPaneState@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1800BC7C0 (-GetPaneState@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_GetExplorerPaneState(IUnknown *punk, struct _GUID *a2, unsigned int *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // edx
  int (*v8)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  int (*v10)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int Folder; // eax
  void *v12; // rbx
  __int64 (__fastcall *v13)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, unsigned int *); // rax
  int PaneState; // eax
  void (*v15)(void); // rax
  int v16; // ecx
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  CDefView *v19; // [rsp+28h] [rbp-28h] BYREF
  CDefView *v20; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v22; // [rsp+3Ch] [rbp-14h] BYREF

  *a3 = 0;
  v22 = 0;
  if ( IUnknown_QueryService(punk, &IID_IExplorerPaneVisibility, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct _GUID *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, &v22);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v6 = v22;
  v7 = 0;
  v21 = 0;
  if ( (v22 & 0x20000) == 0 )
  {
    if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v20) < 0
      && IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           (void **)&v19) >= 0 )
    {
      (*(void (__fastcall **)(CDefView *, CDefView **))(*(_QWORD *)v19 + 120LL))(v19, &v20);
      (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( v20 )
    {
      v8 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))v20;
      if ( v8 == CDefView::QueryInterface )
        Interface = CDefView::QueryInterface(v20, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v19);
      else
        Interface = ((__int64 (__fastcall *)(CDefView *, GUID *, CDefView **))v8)(
                      v20,
                      &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                      &v19);
      if ( Interface >= 0 )
      {
        v10 = *(int (**)(CDefView *__hidden, const struct _GUID *, void **))(*(_QWORD *)v19 + 40LL);
        if ( v10 == CDefView::GetFolder )
          Folder = CDefView::GetFolder(v19, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut);
        else
          Folder = ((__int64 (__fastcall *)(CDefView *, GUID *, void **))v10)(
                     v19,
                     &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc,
                     &ppvOut);
        if ( Folder >= 0 )
        {
          v12 = ppvOut;
          v13 = *(__int64 (__fastcall **)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, unsigned int *))(*(_QWORD *)ppvOut + 24LL);
          if ( v13 == CControlPanelCategoryFolder::GetPaneState )
          {
            PaneState = CControlPanelCategoryFolder::GetPaneState((CControlPanelCategoryFolder *)ppvOut, a2, &v21);
          }
          else
          {
            PaneState = v13((CControlPanelCategoryFolder *)ppvOut, a2, &v21);
            v12 = ppvOut;
          }
          if ( PaneState >= 0 )
            v21 &= -((unsigned __int16)v21 != 0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v15 = *(void (**)(void))(*(_QWORD *)v20 + 16LL);
      if ( (char *)v15 == (char *)CDefView::Release )
        CDefView::Release(v20);
      else
        v15();
    }
    v6 = v22;
    v7 = v21;
  }
  if ( (v7 & 0x20000) != 0 || !v6 || (v7 & 0x10000) != 0 && (v6 & 0x10000) == 0 )
    *a3 = v7;
  else
    *a3 = v6;
  v16 = *a3;
  if ( *a3 == 0x20000 )
  {
    *a3 = 0;
  }
  else if ( (v16 & 0x30000) == 0x30000 )
  {
    *a3 = v16 & 0xFFFEFFFF;
  }
  return 0LL;
}
