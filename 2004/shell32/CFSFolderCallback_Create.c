/*
 * XREFs of CFSFolderCallback_Create @ 0x1800D9AEC
 * Callers:
 *     SHELL32_CFSFolderCallback_Create @ 0x1800D9AE0 (SHELL32_CFSFolderCallback_Create.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z @ 0x1800D9BB0 (--0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderCallback_Create(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, struct IFSFolderPriv **),
        CFSFolderViewCB **a2)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, struct IFSFolderPriv **); // rax
  __int64 (__fastcall *v5)(_QWORD, GUID *, struct IFSFolderPriv **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  CFSFolderViewCB *v8; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  struct IFSFolderPriv *v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v3 = *a1;
  v12 = 0LL;
  v5 = *v3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  v6 = v5(a1, &GUID_127f6acb_7e78_4368_83a4_ed1de72baca6, &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v11 = 416LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v11, (__int64)"shell\\shell32\\fstree.cpp", (const char *)v10);
    goto LABEL_6;
  }
  v8 = (CFSFolderViewCB *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v8 = CFSFolderViewCB::CFSFolderViewCB(v8, v12);
  *a2 = v8;
  if ( !v8 )
  {
    v7 = -2147024882;
    v11 = 419LL;
    v10 = 2147942414LL;
    goto LABEL_9;
  }
  v7 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return v7;
}
