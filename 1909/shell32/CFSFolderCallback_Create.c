/*
 * XREFs of CFSFolderCallback_Create @ 0x1800CD4EC
 * Callers:
 *     SHELL32_CFSFolderCallback_Create @ 0x1800CD4E0 (SHELL32_CFSFolderCallback_Create.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z @ 0x1800CD5A4 (--0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderCallback_Create(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, struct IFSFolderPriv **),
        CFSFolderViewCB **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  CFSFolderViewCB *v6; // rax
  __int64 v8; // r9
  __int64 v9; // rdx
  struct IFSFolderPriv *v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  v4 = (**a1)(a1, &GUID_127f6acb_7e78_4368_83a4_ed1de72baca6, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = (unsigned int)v4;
    v9 = 416LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (__int64)"shell\\shell32\\fstree.cpp", (const char *)v8);
    goto LABEL_6;
  }
  v6 = (CFSFolderViewCB *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v6 = CFSFolderViewCB::CFSFolderViewCB(v6, v10);
  *a2 = v6;
  if ( !v6 )
  {
    v5 = -2147024882;
    v9 = 419LL;
    v8 = 2147942414LL;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return v5;
}
