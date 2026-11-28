/*
 * XREFs of ?_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C4BE0 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802394AC (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 */

__int64 __fastcall _OnOpenWith(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int v7; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItemArray *v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  v7 = -2147467259;
  if ( a3 )
  {
    lpVtbl = a1->lpVtbl;
    punk = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))lpVtbl->QueryInterface)(
           a1,
           &GUID_f04061ac_1659_4a3f_a954_775aa57fc083,
           &punk);
    if ( v7 >= 0 )
    {
      v13 = 0LL;
      v7 = SHCopyItemArrayConvertLinksToTargets(a3, (__int64)a2, v9, 1u, &v13);
      Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)a2, 16480, v10, v13);
      if ( v7 >= 0 )
      {
        v14 = 0LL;
        v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, __int64 *))v13->lpVtbl->BindToHandler)(
               v13,
               a4,
               &BHID_DataObject,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v14);
        if ( v7 >= 0 )
        {
          IUnknown_SetSite(punk, a2);
          v7 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[2].Release)(punk, v14);
          IUnknown_SetSite(punk, 0LL);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
    }
    if ( punk )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v7;
}
