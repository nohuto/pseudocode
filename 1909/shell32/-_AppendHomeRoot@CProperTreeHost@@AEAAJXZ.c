/*
 * XREFs of ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800CADC4
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800BF748 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050910 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800BF254 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ??$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHomeFilter@@@12@$$QEAPEAUIShellItem@@@Z @ 0x1800CAE9C (--$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCHomeFilter@@@12@$$.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1800CB230 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x1800CB880 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_AppendHomeRoot(struct IShellItem **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  char ItemExpandedState; // al
  int v6; // eax
  volatile int *v7; // rdx
  unsigned int v8; // edi
  __int64 v10; // rdx
  __int64 v11; // r9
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
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  if ( IsExplorerSharedPCMode() )
    return 1LL;
  v12 = this[65];
  Microsoft::WRL::Details::Make<CHomeFilter,IShellItem *>(v13, &v12);
  v4 = *(_QWORD *)v13;
  if ( !*(_QWORD *)v13 )
  {
    v8 = -2147024882;
    v10 = 559LL;
    v11 = 2147942414LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v11);
    goto LABEL_6;
  }
  ItemExpandedState = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[65]);
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD, __int64))this[52]->lpVtbl->GetAttributes)(
         this[52],
         this[65],
         32LL,
         ItemExpandedState != 0 ? 2 : 0,
         v4);
  v8 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v10 = 562LL;
    goto LABEL_13;
  }
  v8 = 0;
LABEL_6:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellItemFilter>::Release(
      v4,
      v7);
  return v8;
}
