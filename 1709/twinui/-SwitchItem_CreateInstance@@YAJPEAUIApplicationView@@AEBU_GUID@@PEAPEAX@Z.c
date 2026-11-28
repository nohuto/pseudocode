/*
 * XREFs of ?SwitchItem_CreateInstance@@YAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D34C0
 * Callers:
 *     ?CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3580 (-CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObservableItem@@UISwitchItem@@UISwitchItemInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CF8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObs_ea_1800CF8E0.c)
 *     ??$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItem@@AEAPEAUIApplicationView@@@Z @ 0x1800D343C (--$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItem_CreateInstance(IApplicationView *pView, const _GUID *riid, void **ppv)
{
  HRESULT v5; // eax
  HRESULT v6; // ebx
  const _GUID *v7; // rcx
  SwitchItem *v8; // rcx
  SwitchItem *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IApplicationView *v12; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<SwitchItem> spThis; // [rsp+40h] [rbp+18h] BYREF

  v12 = pView;
  *ppv = 0LL;
  spThis.ptr_ = 0LL;
  v5 = Microsoft::WRL::Details::MakeAndInitialize<SwitchItem,SwitchItem,IApplicationView * &>(&spThis.ptr_, &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC1u,
      "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
      v5);
    goto LABEL_6;
  }
  *ppv = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = spThis.ptr_;
    *ppv = spThis.ptr_;
    ptr->AddRef(ptr);
    v6 = 0;
    goto LABEL_6;
  }
  if ( InlineIsEqualGUID(v7, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27) )
  {
    v6 = 0;
    *ppv = spThis.ptr_;
LABEL_5:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 8LL))(*ppv);
    goto LABEL_6;
  }
  if ( riid->Data1 == -1064025834
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc.Data4[4] )
  {
    *ppv = &spThis.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISwitchItem,ISwitchItemInternal>;
  }
  else
  {
    if ( riid->Data1 != -560507709
      || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb.Data2
      || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb.Data4
      || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb.Data4[4] )
    {
      v6 = -2147467262;
      goto LABEL_22;
    }
    *ppv = &spThis.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISwitchItemInternal>;
  }
  v6 = 0;
LABEL_22:
  if ( v6 >= 0 )
    goto LABEL_5;
  wil::details::in1diag3::Return_Hr(retaddr, 0xC2u, "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp", v6);
LABEL_6:
  v8 = spThis.ptr_;
  if ( spThis.ptr_ )
  {
    spThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::Release(v8);
  }
  return (unsigned int)v6;
}
