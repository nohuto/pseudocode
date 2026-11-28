/*
 * XREFs of ?IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z @ 0x1803A8BF8
 * Callers:
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x1803A8C70 (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042AC58 (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IsFolderItemReadOnly(struct IShellItem *a1)
{
  char v1; // bl
  int v2; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = 1;
  v2 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 262152LL, &v4);
  if ( v2 >= 0 )
    return (v4 & 0x40008) != 8;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x17A,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\itemutil.h",
    (const char *)(unsigned int)v2);
  return v1;
}
