/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIImmersiveIconicBitmap@@UIImmersiveBackstackNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057320
 * Callers:
 *     ?QueryService@CIconicRepresentationLoader@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18001D970 (-QueryService@CIconicRepresentationLoader@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AA620 (-CreateInstance@-$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 *     ??$MakeAndInitialize@VCIconicRepresentationLoader@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AA6A0 (--$MakeAndInitialize@VCIconicRepresentationLoader@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIImmersiveIconicBitmap@@UIImmersiveBackstackNotification@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180105990 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180105990.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIImmersiveIconicBitmap@@UIImmersiveBackstackNotification@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801059A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801059A0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIImmersiveIconicBitmap@@UIImmersiveBackstackNotification@@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801059B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801059B0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIImmersiveIconicBitmap@@UIImmersiveBackstackNotification@@@Details@WRL@Microsoft@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801059C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801059C0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIImmersiveIconicBitmap@@UIImmersiveBackstackNotification@@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801059D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801059D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification> *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  int v9; // ebx
  int v10; // eax
  const _GUID *v11; // rcx
  __int64 v12; // r10
  const _GUID *v13; // rcx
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
    *v6 = v8;
    goto LABEL_18;
  }
  v9 = -2147467262;
  if ( *(_DWORD *)v7 == -428157847
    && *(_DWORD *)(v7 + 4) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)(v7 + 8) == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)(v7 + 12) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *v6 = v8 + 24;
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
    *v6 = v8 + 32;
  }
  v10 = 0;
LABEL_6:
  if ( v10 >= 0 )
  {
LABEL_18:
    v9 = 0;
    goto LABEL_19;
  }
  if ( InlineIsEqualGUID((const _GUID *)v7, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0)
    || InlineIsEqualGUID(v11, &GUID_9cc99a99_3470_4985_8fed_1365cd80b8c4) )
  {
    *v6 = v12;
  }
  else
  {
    if ( !InlineIsEqualGUID(v13, &GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081) )
      goto LABEL_10;
    *v6 = v14 + 8;
  }
  v9 = 0;
LABEL_10:
  if ( v9 >= 0 )
LABEL_19:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  return (unsigned int)v9;
}
