/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@VCWrlLightweightHandlerServer@@@23@U?$CloakedIid@UIConfigureWindowFactory@@@23@U?$CloakedIid@UICoreWindowFactoryPriv@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804214FC
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveWindowFactoryBase@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18042159C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$Implem_ea_18042159C.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> > *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  BOOL IsEqualGUID; // eax
  const _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  const _GUID *v8; // r11
  int v9; // r9d
  int v10; // eax
  _QWORD *v11; // r8
  __int64 v12; // r10
  const _GUID *v14; // rcx
  _QWORD *v15; // r8
  unsigned int v16; // r9d
  __int64 v17; // r10
  _QWORD *v18; // r8
  __int64 v19; // r10

  IsEqualGUID = InlineIsEqualGUID(riid, &GUID_00000003_0000_0000_c000_000000000046);
  v9 = 0;
  if ( IsEqualGUID )
  {
    *v6 = v7;
LABEL_3:
    v10 = v9;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v5, &GUID_00000018_0000_0000_c000_000000000046) )
  {
    *v11 = v12 + 40;
    goto LABEL_3;
  }
  v10 = -2147467262;
LABEL_7:
  if ( v10 == -2147467262 )
    v10 = -2147467262;
  if ( v10 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v8, &GUID_601d51e3_801e_49c9_bbfa_fe29a662aead) )
  {
    *v15 = v17;
  }
  else if ( InlineIsEqualGUID(v14, &GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11) )
  {
    *v18 = v19 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v16;
}
