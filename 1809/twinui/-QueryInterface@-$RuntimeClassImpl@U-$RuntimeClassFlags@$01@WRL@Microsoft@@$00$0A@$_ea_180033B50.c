/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180033B50
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF7D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF7D0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF7E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF7E0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF7F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF7F0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF800 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF800.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF810 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF810.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF820 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF820.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF830 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF830.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005DBB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E090 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // r10
  int CanCastTo; // eax
  __int64 v11; // r11
  const GUID *v12; // r10
  int *v13; // r10
  __int64 v14; // r11
  int v15; // ecx
  __int64 v16; // r11
  __int64 v17; // r11
  void (*v18)(void); // rax

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v18 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    goto LABEL_17;
  }
  if ( InlineIsEqualGUID(v4, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    *(_QWORD *)v7 = v8;
LABEL_16:
    v18 = *(void (**)(void))(**(_QWORD **)v7 + 8LL);
LABEL_17:
    v18();
    return (unsigned int)v3;
  }
  if ( *v9 == 3
    && v9[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
    && v9[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
    && v9[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    *(_QWORD *)v7 = v8;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
                  v8 + 32,
                  v9);
    if ( CanCastTo == -2147467262 )
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(v11 + 40);
      if ( CanCastTo == -2147467262 )
      {
        if ( InlineIsEqualGUID(v12, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8) )
        {
          *(_QWORD *)v7 = v14;
          CanCastTo = 0;
        }
        else
        {
          v15 = *v13;
          v16 = v14 + 8;
          if ( *v13 == -1811144131
            && v13[1] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
            && v13[2] == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
            && v13[3] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
          {
            *(_QWORD *)v7 = v16;
            CanCastTo = 0;
          }
          else
          {
            v17 = v16 + 8;
            if ( v15 == 1639578286
              && v13[1] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data2
              && v13[2] == *(_DWORD *)GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4
              && v13[3] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4[4] )
            {
              *(_QWORD *)v7 = v17;
              CanCastTo = 0;
            }
            else if ( v15 == -499699522
                   && v13[1] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data2
                   && v13[2] == *(_DWORD *)GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4
                   && v13[3] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4[4] )
            {
              *(_QWORD *)v7 = v17 + 8;
              CanCastTo = 0;
            }
            else
            {
              CanCastTo = -2147467262;
            }
          }
        }
      }
    }
    v3 = CanCastTo;
  }
  if ( v3 >= 0 )
    goto LABEL_16;
  return (unsigned int)v3;
}
