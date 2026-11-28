/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800796B0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCProjectionManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18001DA30 (-CreateInstance@-$SimpleClassFactory@VCProjectionManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 *     ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18001DAB0 (--$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010AFE0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010AFE0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010AFF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010AFF0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010B000 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010B000.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010B010 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010B010.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010B020 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010B020.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010B030 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010B030.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010B040 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010B040.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> *this,
        const _GUID *riid,
        void **ppvObject)
{
  unsigned int v4; // ebx
  Microsoft::WRL::FtmBase **v5; // r8
  const _GUID *v6; // r11
  __int64 v7; // r8
  int *v8; // r11
  int v9; // ecx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> *v10; // rdi
  int v11; // edx
  int v12; // eax
  int v13; // ecx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> *v14; // rdi
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> *v15; // rdi
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppSwitcherNotification,IImmersiveApplicationNotification> *v16; // rdi
  void (*AddRef)(void); // rax

  v4 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = this;
    AddRef = (void (*)(void))this->AddRef;
    goto LABEL_19;
  }
  if ( (int)Microsoft::WRL::FtmBase::CanCastTo(this, v6, v5) >= 0 )
  {
LABEL_18:
    AddRef = *(void (**)(void))(**(_QWORD **)v7 + 8LL);
LABEL_19:
    AddRef();
    return v4;
  }
  v9 = *v8;
  v10 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>;
  if ( *v8 == -62389853
    && v8[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && v8[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && v8[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *(_QWORD *)v7 = v10;
    goto LABEL_16;
  }
  v11 = -2147467262;
  if ( v9 == -428157847
    && v8[1] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && v8[2] == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && v8[3] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *(_QWORD *)v7 = &v10->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>;
    v12 = 0;
  }
  else if ( v9 == 1834041537
         && v8[1] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
         && v8[2] == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
         && v8[3] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *(_QWORD *)v7 = &v10->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>;
    v12 = 0;
  }
  else
  {
    v12 = -2147467262;
  }
  if ( v12 >= 0 )
    goto LABEL_16;
  v13 = *v8;
  v14 = &v10->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>;
  if ( *v8 == -640876123
    && v8[1] == *(_DWORD *)&GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8.Data2
    && v8[2] == *(_DWORD *)GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8.Data4
    && v8[3] == *(_DWORD *)&GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8.Data4[4] )
  {
    *(_QWORD *)v7 = v14;
    goto LABEL_16;
  }
  v15 = &v14->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>;
  if ( v13 == -1811144131
    && v8[1] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
    && v8[2] == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
    && v8[3] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
  {
    *(_QWORD *)v7 = v15;
    goto LABEL_16;
  }
  v16 = &v15->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppSwitcherNotification,IImmersiveApplicationNotification>;
  if ( v13 == 1639578286
    && v8[1] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data2
    && v8[2] == *(_DWORD *)GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4
    && v8[3] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4[4] )
  {
    *(_QWORD *)v7 = v16;
    goto LABEL_16;
  }
  if ( v13 == -499699522
    && v8[1] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data2
    && v8[2] == *(_DWORD *)GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4
    && v8[3] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4[4] )
  {
    *(_QWORD *)v7 = &v16->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>;
LABEL_16:
    v11 = 0;
  }
  v4 = v11;
  if ( v11 >= 0 )
    goto LABEL_18;
  return v4;
}
