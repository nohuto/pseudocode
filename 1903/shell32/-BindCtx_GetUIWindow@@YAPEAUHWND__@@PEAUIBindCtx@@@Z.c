/*
 * XREFs of ?BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z @ 0x18005CDA4
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180058FC0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

HWND __fastcall BindCtx_GetUIWindow(struct IBindCtx *a1)
{
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  phwnd = 0LL;
  if ( a1
    && ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, IUnknown **))a1->lpVtbl->GetObjectParam)(
         a1,
         L"UI During Binding",
         &punk) >= 0 )
  {
    IUnknown_GetWindow(punk, &phwnd);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return phwnd;
}
