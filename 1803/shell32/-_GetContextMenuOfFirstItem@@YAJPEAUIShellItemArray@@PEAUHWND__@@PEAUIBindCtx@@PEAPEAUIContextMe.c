/*
 * XREFs of ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1801EC468
 * Callers:
 *     ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801E6500 (-Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1801EDD80 (-_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x1801E5FC8 (BindCtx_RegisterUIWindow_0.c)
 */

__int64 __fastcall _GetContextMenuOfFirstItem(
        struct IShellItemArray *a1,
        __int64 a2,
        struct IBindCtx *a3,
        struct IContextMenu **a4)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v7; // ebx
  LPBC v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v9 = a3;
  v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(a1, 0LL, &v10);
  if ( v7 >= 0 )
  {
    v7 = BindCtx_RegisterUIWindow_0(v9, a2, &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, struct IContextMenu **))(*(_QWORD *)v10 + 24LL))(
             v10,
             v9,
             &BHID_SFUIObject,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a4);
      ((void (__fastcall *)(LPBC))v9->lpVtbl->Release)(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
