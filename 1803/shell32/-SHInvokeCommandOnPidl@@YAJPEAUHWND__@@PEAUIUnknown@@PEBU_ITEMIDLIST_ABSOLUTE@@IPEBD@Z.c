/*
 * XREFs of ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x180166D04
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801733D8 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1801EDCB0 (-_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18028FC30 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEmptyRecycleBin@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180290940 (-_OnEmptyRecycleBin@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnCDBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802C4920 (-_OnCDBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnCDClearStaging@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802C4960 (-_OnCDClearStaging@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnCDErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802C49A0 (-_OnCDErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x180396F8C (-_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x18039721C (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18040F700 (-_OnCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnEject@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18040F730 (-_OnEject@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800570C0 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z @ 0x18016E97C (-_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@.c)
 */

__int64 __fastcall SHInvokeCommandOnPidl(HWND pszPath, DWORD dwAttrb, LPCITEMIDLIST pidl, __int64 a4, char *a5)
{
  HRESULT v7; // ebx
  unsigned int v9; // [rsp+30h] [rbp-58h]
  const unsigned __int16 *v10; // [rsp+40h] [rbp-48h]
  struct IShellFolder *v11; // [rsp+50h] [rbp-38h] BYREF
  struct _ITEMID_CHILD *v12; // [rsp+58h] [rbp-30h] BYREF

  v7 = SHBindToFolderIDListParentEx(
         0LL,
         pidl,
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&v11,
         (LPCITEMIDLIST *)&v12);
  if ( v7 >= 0 )
  {
    v7 = _InvokeCommandOnChildIDs(pszPath, dwAttrb, v11, &v12, 1u, 0, v9, a5, v10);
    ((void (__fastcall *)(struct IShellFolder *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)v7;
}
