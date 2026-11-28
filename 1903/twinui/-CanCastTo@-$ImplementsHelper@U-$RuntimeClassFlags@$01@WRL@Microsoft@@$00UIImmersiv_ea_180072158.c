/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180072158
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180075810 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180075810.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077800 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase> **ppv,
        bool *a4)
{
  int IsEqualGUID; // eax
  void **v6; // r8
  const _GUID *v7; // r9
  __int64 v8; // r10
  unsigned int CanCastTo; // ecx

  if ( riid->Data1 == -1081381154
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID(riid, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc);
    CanCastTo = 0;
    if ( IsEqualGUID )
    {
      *v6 = (void *)v8;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v8 + 8), v7, v6);
      if ( CanCastTo == -2147467262 )
        return (unsigned int)-2147467262;
    }
    return CanCastTo;
  }
}
