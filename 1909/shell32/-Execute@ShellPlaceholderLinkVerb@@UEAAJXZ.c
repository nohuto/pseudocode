/*
 * XREFs of ?Execute@ShellPlaceholderLinkVerb@@UEAAJXZ @ 0x1803BF960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z @ 0x1803BE9CC (-AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z.c)
 *     ?Next@CContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1803BFEE0 (-Next@CContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall ShellPlaceholderLinkVerb::Execute(ShellPlaceholderLinkVerb *this)
{
  unsigned int v2; // edi
  int v3; // eax
  int v4; // ebx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  bool v11; // [rsp+20h] [rbp-40h] BYREF
  struct IShellItem2 *v12; // [rsp+28h] [rbp-38h] BYREF
  _DWORD v13[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem2 **))(**((_QWORD **)this + 15) + 56LL))(
         *((_QWORD *)this + 15),
         &v12);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( !(_DWORD)v12 )
      goto LABEL_9;
    v2 = 100;
    if ( (unsigned int)v12 < 0x64 )
      v2 = (unsigned int)v12;
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B1,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28E,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
LABEL_9:
  v6 = *((_QWORD *)this + 15);
  v11 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 72LL))(v6, &v15);
  v14 = 0LL;
  v8 = 0;
  v13[1] = 0;
  v16[0] = 0LL;
  v16[1] = 0LL;
  v12 = 0LL;
  for ( v13[0] = v7; v8 < v2; v8 += 2 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    if ( !CContainerIterator::Next((CContainerIterator *)v13, &v12) )
      break;
    v9 = ShellPlaceholderLinkVerb::AttemptExecuteOnItem((struct IUnknown **)this - 2, (struct IShellItem *)v12, &v11);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        664LL,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)v9);
    if ( v11 )
      break;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  SafeRelease<IShellItemArray>(v16);
  v10 = v15;
  v15 = 0LL;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  SafeRelease<IUpdatableItemSet>(&v14);
  return 0LL;
}
