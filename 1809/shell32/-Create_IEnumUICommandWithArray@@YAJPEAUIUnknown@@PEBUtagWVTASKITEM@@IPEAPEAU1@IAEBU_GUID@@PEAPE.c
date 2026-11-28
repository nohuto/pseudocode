/*
 * XREFs of ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180223F68
 * Callers:
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x1801049D0 (-RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z.c)
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x180223E58 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 *     SHELL32_Create_IEnumUICommand @ 0x180224B00 (SHELL32_Create_IEnumUICommand.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x180230640 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     EnumCommonTasks @ 0x180239CD0 (EnumCommonTasks.c)
 *     PlaceTasksUnderHeader @ 0x18023A0D0 (PlaceTasksUnderHeader.c)
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x1802E9C90 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x180321CE0 (-RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x180391E00 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x180471A40 (-RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18047FCE0 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CEnumUICommand@@UEAAKXZ @ 0x1802244D0 (-Release@CEnumUICommand@@UEAAKXZ.c)
 *     ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x1802245F8 (-_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z.c)
 */

__int64 __fastcall Create_IEnumUICommandWithArray(
        struct IUnknown *a1,
        const struct tagWVTASKITEM *a2,
        unsigned int a3,
        struct IUnknown **a4,
        unsigned int a5,
        IID *riid,
        void **ppv)
{
  CEnumUICommand *v11; // rax
  CEnumUICommand *v12; // rbx
  HRESULT v13; // edi

  *ppv = 0LL;
  v11 = (CEnumUICommand *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  v12 = v11;
  if ( v11 )
  {
    *((_DWORD *)v11 + 4) = 1;
    *(_QWORD *)v11 = &CEnumUICommand::`vftable'{for `IEnumUICommand'};
    *((_QWORD *)v11 + 1) = &CEnumUICommand::`vftable'{for `IEnumExplorerCommand'};
    *((_QWORD *)v11 + 4) = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = CEnumUICommand::_Initialize(v12, a1, a2, a3, a4, a5);
    if ( v13 >= 0 )
      v13 = QISearch(v12, &stru_18057F588, riid, ppv);
    CEnumUICommand::Release(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
