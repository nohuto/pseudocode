/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UISwitchThumbnailDeviceManager@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001D480
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UISwitchThumbnailDeviceManager@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF920 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800CF920.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UISwitchThumbnailDeviceManager@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF930 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800CF930.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UISwitchThumbnailDeviceManager@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF940 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800CF940.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const _GUID *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // r10
  const _GUID *v10; // rcx
  __int64 v11; // r11
  __int64 v12; // r11
  int v13; // ebx
  __int64 v14; // r10

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v7 = v9;
  }
  else
  {
    if ( !InlineIsEqualGUID(v6, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      if ( InlineIsEqualGUID(v10, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        v13 = 0;
        *v7 = v12 + 8;
      }
      else
      {
        v13 = -2147467262;
      }
      if ( v13 == -2147467262 )
        v13 = -2147467262;
      goto LABEL_8;
    }
    *v7 = v11;
  }
  v13 = 0;
LABEL_8:
  if ( v13 == -2147467262 )
  {
    v14 = v9 + 88;
    if ( *v8 == -1064376004
      && v8[1] == *(_DWORD *)&GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41.Data2
      && v8[2] == *(_DWORD *)GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41.Data4
      && v8[3] == *(_DWORD *)&GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41.Data4[4]
      || *v8 == -1933193631
      && v8[1] == *(_DWORD *)&GUID_8cc5ce61_276e_45aa_b54f_2d02d032d0f7.Data2
      && v8[2] == *(_DWORD *)GUID_8cc5ce61_276e_45aa_b54f_2d02d032d0f7.Data4
      && v8[3] == *(_DWORD *)&GUID_8cc5ce61_276e_45aa_b54f_2d02d032d0f7.Data4[4] )
    {
      *v7 = v14;
      v13 = 0;
    }
    else
    {
      v13 = -2147467262;
    }
  }
  if ( v13 >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v13;
}
