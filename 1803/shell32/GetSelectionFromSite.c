/*
 * XREFs of GetSelectionFromSite @ 0x1800B11AC
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800C4D1C (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801ED084 (-_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803302B0 (-_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180337F90 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x180339070 (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSelectionFromSite(IUnknown *a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, _QWORD *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           2147483649LL,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
