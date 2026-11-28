/*
 * XREFs of ?AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z @ 0x1803BF0AC
 * Callers:
 *     ?Execute@ShellPlaceholderLinkVerb@@UEAAJXZ @ 0x1803C0040 (-Execute@ShellPlaceholderLinkVerb@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18009B330 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1801020CC (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z @ 0x1803C0C28 (-SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z.c)
 *     ?ShellLink_Downloaded@CloudFilesTelemetry@@SAXXZ @ 0x1803C0DC4 (-ShellLink_Downloaded@CloudFilesTelemetry@@SAXXZ.c)
 */

__int64 __fastcall ShellPlaceholderLinkVerb::AttemptExecuteOnItem(
        struct IUnknown **this,
        struct IShellItem *a2,
        bool *a3)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v7; // ebx
  __int64 v8; // rdx
  unsigned int v10; // r9d
  const char *v11; // [rsp+20h] [rbp-48h]
  HWND pszPath; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  lpVtbl = (struct IShellItem2Vtbl *)a2->lpVtbl;
  v13 = 0;
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 0x10000LL, &v13);
  if ( v7 < 0 )
  {
    v8 = 700LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( (v13 & 0x10000) != 0 )
  {
    IUnknown_GetParentWindow(this[7], &pszPath);
    if ( IShellItem_IsPartialCloudFilePlaceholder(a2) )
    {
      v7 = -2147418113;
      v8 = 708LL;
      goto LABEL_3;
    }
    CloudFilesTelemetry::ShellLink_Downloaded();
    v7 = SHInvokeCommandOnItem(pszPath, 0, a2, v10, v11);
    if ( v7 < 0 )
    {
      v8 = 712LL;
      goto LABEL_3;
    }
    *a3 = 1;
  }
  return 0LL;
}
