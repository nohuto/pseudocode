/*
 * XREFs of CFSFolderCallback_Create @ 0x1800CCA5C
 * Callers:
 *     SHELL32_CFSFolderCallback_Create @ 0x1800CCA50 (SHELL32_CFSFolderCallback_Create.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z @ 0x1800CCB14 (--0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
  v4 = (**a1)(a1, &GUID_c73748e3_e2b5_44e7_abc2_b43761fbd97c, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = (unsigned int)v4;
    v9 = 414LL;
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
    v9 = 417LL;
    v8 = 2147942414LL;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return v5;
}
