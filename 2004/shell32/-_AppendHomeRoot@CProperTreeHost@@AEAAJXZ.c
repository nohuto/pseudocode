/*
 * XREFs of ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x180089054
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180088A98 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ??$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHomeFilter@@@12@$$QEAPEAUIShellItem@@@Z @ 0x180089130 (--$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCHomeFilter@@@12@$$.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180089FB8 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18008AB70 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B8FC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800CB584 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::_AppendHomeRoot(struct IShellItem **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  bool ItemExpandedState; // al
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-38h]
  struct IShellItem *v12; // [rsp+30h] [rbp-28h] BYREF
  int v13[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x229,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v2,
      v11);
    return v3;
  }
  if ( IsExplorerSharedPCMode() )
    return 1LL;
  v12 = this[65];
  Microsoft::WRL::Details::Make<CHomeFilter,IShellItem *>(v13, &v12);
  v4 = *(_QWORD *)v13;
  if ( !*(_QWORD *)v13 )
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 559LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)v9,
      v11);
    goto LABEL_6;
  }
  ItemExpandedState = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[65]);
  v11 = v4;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD))this[52]->lpVtbl->GetAttributes)(
         this[52],
         this[65],
         32LL,
         ItemExpandedState ? 2 : 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v10 = 562LL;
    goto LABEL_13;
  }
  v7 = 0;
LABEL_6:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellItemFilter>::Release(v4);
  return v7;
}
