/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009AF00
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009ABC0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UEAAJP.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009B078 (--$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010EA00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010EA00.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010EA10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010EA10.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010EA20 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010EA20.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010EA30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010EA30.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010EA40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010EA40.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  Microsoft::WRL::FtmBase **v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  int v9; // ebx
  int v10; // eax
  __int64 v11; // r10
  const _GUID *v13; // r9

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v6 = (Microsoft::WRL::FtmBase *)v8;
    goto LABEL_15;
  }
  v9 = -2147467262;
  if ( *(_DWORD *)v7 == -428157847
    && *(_DWORD *)(v7 + 4) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)(v7 + 8) == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)(v7 + 12) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *v6 = (Microsoft::WRL::FtmBase *)(v8 + 40);
  }
  else
  {
    if ( *(_DWORD *)v7 != 1834041537
      || *(_DWORD *)(v7 + 4) != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
      || *(_DWORD *)(v7 + 8) != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      || *(_DWORD *)(v7 + 12) != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      v10 = -2147467262;
      goto LABEL_6;
    }
    *v6 = (Microsoft::WRL::FtmBase *)(v8 + 48);
  }
  v10 = 0;
LABEL_6:
  if ( v10 >= 0 )
  {
LABEL_15:
    v9 = 0;
LABEL_16:
    (*v6)->AddRef(*v6);
    return (unsigned int)v9;
  }
  v11 = v8 + 104;
  if ( *(_DWORD *)v7 == -1081381154
    && *(_DWORD *)(v7 + 4) == *(_DWORD *)&GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca.Data2
    && *(_DWORD *)(v7 + 8) == *(_DWORD *)GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca.Data4
    && *(_DWORD *)(v7 + 12) == *(_DWORD *)&GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca.Data4[4]
    || InlineIsEqualGUID((const _GUID *)v7, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc) )
  {
    *v6 = (Microsoft::WRL::FtmBase *)v11;
    v9 = 0;
  }
  else if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 8), v13, v6) >= 0 )
  {
    v9 = 0;
  }
  if ( v9 >= 0 )
    goto LABEL_16;
  return (unsigned int)v9;
}
