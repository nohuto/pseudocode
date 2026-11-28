/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@UIImmersiveAppCrusherNotificationService@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009DFD0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009DF50 (-CreateInstance@-$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_G.c)
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009E170 (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@UIImmersiveAppCrusherNotificationService@@@23@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FE370 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800FE370.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@UIImmersiveAppCrusherNotificationService@@@23@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FE380 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800FE380.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@UIImmersiveAppCrusherNotificationService@@@23@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FE390 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800FE390.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@UIImmersiveAppCrusherNotificationService@@@23@@Details@WRL@Microsoft@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FE3A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800FE3A0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@UIImmersiveAppCrusherNotificationService@@@23@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FE3B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800FE3B0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,IImmersiveAppCrusherNotificationService>>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,IImmersiveAppCrusherNotificationService> > *this,
        const _GUID *riid,
        void **ppvObject)
{
  signed int v3; // ebx
  __int64 v4; // rdx
  const _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  __int64 v8; // rdx
  _QWORD *v9; // r8
  _DWORD *v10; // r9
  __int64 v11; // r10
  int v12; // eax
  __int64 v13; // r10

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v6 = v7;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, v4);
    return (unsigned int)v3;
  }
  if ( InlineIsEqualGUID(v5, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v9 = v11;
LABEL_14:
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 8LL))(*v9, v8);
    return (unsigned int)v3;
  }
  v8 = 2147500034LL;
  if ( *v10 == -428157847
    && v10[1] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && v10[2] == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && v10[3] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *v9 = v11 + 24;
    goto LABEL_20;
  }
  if ( *v10 == 1834041537
    && v10[1] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
    && v10[2] == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
    && v10[3] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *v9 = v11 + 32;
LABEL_20:
    v12 = 0;
    goto LABEL_6;
  }
  v12 = -2147467262;
LABEL_6:
  if ( v12 >= 0 )
    goto LABEL_14;
  if ( (v13 = v11 + 88, *v10 == 1439187611)
    && v10[1] == *(_DWORD *)&GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883.Data2
    && v10[2] == *(_DWORD *)GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883.Data4
    && v10[3] == *(_DWORD *)&GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883.Data4[4]
    || (v13 += 8LL, *v10 == 862603852)
    && v10[1] == *(_DWORD *)&GUID_336a4a4c_8525_42e5_8c56_4c47412576b8.Data2
    && v10[2] == *(_DWORD *)GUID_336a4a4c_8525_42e5_8c56_4c47412576b8.Data4
    && v10[3] == *(_DWORD *)&GUID_336a4a4c_8525_42e5_8c56_4c47412576b8.Data4[4] )
  {
    *v9 = v13;
  }
  else if ( *v10 == 202313532
         && v10[1] == *(_DWORD *)&GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0.Data2
         && v10[2] == *(_DWORD *)GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0.Data4
         && v10[3] == *(_DWORD *)&GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0.Data4[4] )
  {
    *v9 = v13 + 8;
  }
  else
  {
    v3 = -2147467262;
  }
  v3 = (v3 >> 31) & 0x80004002;
  if ( v3 >= 0 )
    goto LABEL_14;
  return (unsigned int)v3;
}
