/*
 * XREFs of ?QueryInterface@CImmersiveWindowFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800460B0
 * Callers:
 *     ?QueryInterface@CImmersiveWindowFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010ECD0 (-QueryInterface@CImmersiveWindowFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010ECE0 (-QueryInterface@CImmersiveWindowFactory@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010ECF0 (-QueryInterface@CImmersiveWindowFactory@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010ED00 (-QueryInterface@CImmersiveWindowFactory@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010ED10 (-QueryInterface@CImmersiveWindowFactory@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?AddRef@CImmersiveWindowFactory@@UEAAKXZ @ 0x180046080 (-AddRef@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@UIConfigureWindowFactory@@@23@U?$CloakedIid@UICoreWindowFactoryPriv@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009E514 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$CloakedIid@UIConfigu.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactory::QueryInterface(
        CImmersiveWindowFactory *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  CImmersiveWindowFactory **v4; // r8
  CImmersiveWindowFactory *v5; // r10
  const _GUID *v6; // rcx
  void **v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  int v10; // ebx
  int v11; // eax
  _DWORD *v12; // r9
  __int64 v13; // r10
  CImmersiveWindowFactory *v15; // rcx

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    if ( (__int64 (__fastcall *)(CImmersiveWindowFactory *))v5->AddRef == CImmersiveWindowFactory::AddRef )
      CImmersiveWindowFactory::AddRef(v5);
    else
      v5->AddRef(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_cd292360_2763_4085_8a9f_74b224a29175) )
  {
    *v7 = (void *)v9;
LABEL_13:
    v10 = 0;
LABEL_14:
    v15 = (CImmersiveWindowFactory *)*v7;
    if ( *(__int64 (__fastcall **)(CImmersiveWindowFactory *))(*(_QWORD *)*v7 + 8LL) == CImmersiveWindowFactory::AddRef )
      CImmersiveWindowFactory::AddRef(v15);
    else
      (*(void (__fastcall **)(CImmersiveWindowFactory *))(*(_QWORD *)*v7 + 8LL))(v15);
    return (unsigned int)v10;
  }
  v10 = -2147467262;
  if ( *(_DWORD *)v8 == 3
    && *(_DWORD *)(v8 + 4) == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(v8 + 8) == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(v8 + 12) == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    *v7 = (void *)(v9 + 8);
LABEL_23:
    v11 = 0;
    goto LABEL_7;
  }
  if ( *(_DWORD *)v8 == 24
    && *(_DWORD *)(v8 + 4) == *(_DWORD *)&GUID_00000018_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(v8 + 8) == *(_DWORD *)GUID_00000018_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(v8 + 12) == *(_DWORD *)&GUID_00000018_0000_0000_c000_000000000046.Data4[4] )
  {
    *v7 = (void *)(v9 + 56);
    goto LABEL_23;
  }
  v11 = -2147467262;
LABEL_7:
  if ( v11 >= 0
    || Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>::CanCastTo(
         (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> > *)(v9 + 88),
         (const _GUID *)v8,
         v7,
         (bool *)v8) >= 0 )
  {
    goto LABEL_13;
  }
  if ( *v12 == 56
    && v12[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    && v12[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    && v12[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    v10 = 0;
    *v7 = (void *)(v13 + 192);
  }
  if ( v10 >= 0 )
    goto LABEL_14;
  return (unsigned int)v10;
}
