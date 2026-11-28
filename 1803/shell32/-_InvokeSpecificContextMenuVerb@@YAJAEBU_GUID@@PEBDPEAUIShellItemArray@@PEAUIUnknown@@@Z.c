/*
 * XREFs of ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801915F8
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18019207C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18009A5E0 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800DE02C (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _InvokeSpecificContextMenuVerb(
        IID *rclsid,
        const char *a2,
        struct IShellItemArray *a3,
        struct IUnknown *a4)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int Instance; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-29h] BYREF
  struct IDataObject *v11; // [rsp+38h] [rbp-21h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-11h] BYREF
  HWND v14; // [rsp+50h] [rbp-9h]
  const char *v15; // [rsp+58h] [rbp-1h]

  lpVtbl = a3->lpVtbl;
  v11 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, struct IDataObject **))lpVtbl->BindToHandler)(
               a3,
               0LL,
               &BHID_DataObject,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v11);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(rclsid, 0LL, 3u, &GUID_000214e4_0000_0000_c000_000000000046, (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(punk, a4);
      Instance = IShellExtInit_Initialize(punk, 0LL, v11, 0LL);
      if ( Instance >= 0 )
      {
        memset_0(v13, 0, 0x38uLL);
        GetWindowFromSite(a4, &phwnd);
        v14 = phwnd;
        v15 = a2;
        Instance = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))punk->lpVtbl[1].AddRef)(punk, v13);
      }
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(struct IDataObject *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)Instance;
}
