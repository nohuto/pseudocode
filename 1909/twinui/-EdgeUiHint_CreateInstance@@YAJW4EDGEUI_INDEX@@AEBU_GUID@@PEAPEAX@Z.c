/*
 * XREFs of ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x180054708
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x180054900 (-SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x1801F61C0 (-SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800085F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChrom.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800547AC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_1800547AC.c)
 *     ??0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z @ 0x180054848 (--0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall EdgeUiHint_CreateInstance(unsigned int a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  void *v6; // rax
  __int64 v7; // rdi
  int v8; // eax
  volatile int *v9; // rdx
  unsigned int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v4 = EdgeUiHint::EdgeUiHint(v6, a1);
    v7 = v4;
  }
  if ( v7 )
  {
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>>(
           v4,
           &GUID_d974de47_45d3_49fb_aee2_3c70b62a302d,
           a3);
    v10 = v8;
    if ( v8 >= 0 )
    {
      v10 = 0;
      goto LABEL_6;
    }
    v13 = (unsigned int)v8;
    v12 = 573LL;
  }
  else
  {
    v10 = -2147024882;
    v12 = 572LL;
    v13 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)v13);
LABEL_6:
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>::Release(
      v7,
      v9);
  return v10;
}
