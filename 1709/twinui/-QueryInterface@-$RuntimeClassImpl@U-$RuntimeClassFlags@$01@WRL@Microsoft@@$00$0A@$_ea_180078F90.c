/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180078F90
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B46F0 (-CreateInstance@-$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@UEAA.c)
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B4770 (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103AA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180103AA0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103AB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180103AB0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103AC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180103AC0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103AD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180103AD0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103AE0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180103AE0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103AF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180103AF0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> *this,
        const _GUID *riid,
        void **ppvObject)
{
  Microsoft::WRL::FtmBase **v4; // r8
  const _GUID *v5; // r11
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent> *v6; // rdx
  _QWORD *v7; // r8
  _DWORD *v8; // r11
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> *v9; // rcx
  int v10; // ebx
  int v11; // eax

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = this;
    this->AddRef(this);
    return 0;
  }
  if ( (int)Microsoft::WRL::FtmBase::CanCastTo(this, v5, v4) >= 0 )
  {
    v10 = 0;
    goto LABEL_17;
  }
  v9 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>;
  if ( *v8 == -62389853
    && v8[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && v8[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && v8[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    goto LABEL_33;
  }
  v6 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>;
  v10 = -2147467262;
  if ( *v8 == -428157847
    && v8[1] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && v8[2] == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && v8[3] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *v7 = v6;
  }
  else
  {
    if ( *v8 != 1834041537
      || v8[1] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
      || v8[2] != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      || v8[3] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      v11 = -2147467262;
      goto LABEL_7;
    }
    *v7 = &v9->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>;
  }
  v11 = 0;
LABEL_7:
  if ( v11 >= 0 )
  {
LABEL_15:
    v10 = 0;
    goto LABEL_16;
  }
  v9 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> *)((char *)v9 + 104);
  if ( *v8 == -1223787288
    && v8[1] == *(_DWORD *)&GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3.Data2
    && v8[2] == *(_DWORD *)GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3.Data4
    && v8[3] == *(_DWORD *)&GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3.Data4[4]
    || (v9 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> *)((char *)v9 + 8),
        *v8 == -126437734)
    && v8[1] == *(_DWORD *)&GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2.Data2
    && v8[2] == *(_DWORD *)GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2.Data4
    && v8[3] == *(_DWORD *)&GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2.Data4[4] )
  {
LABEL_33:
    *v7 = v9;
    goto LABEL_15;
  }
  if ( *v8 == 871104495
    && v8[1] == *(_DWORD *)&GUID_33ebffef_6a18_4802_8f40_9330e473ed1c.Data2
    && v8[2] == *(_DWORD *)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c.Data4
    && v8[3] == *(_DWORD *)&GUID_33ebffef_6a18_4802_8f40_9330e473ed1c.Data4[4] )
  {
    *v7 = &v9->gap8;
    goto LABEL_15;
  }
LABEL_16:
  if ( v10 >= 0 )
LABEL_17:
    (*(void (__fastcall **)(_QWORD, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent> *))(*(_QWORD *)*v7 + 8LL))(
      *v7,
      v6);
  return (unsigned int)v10;
}
