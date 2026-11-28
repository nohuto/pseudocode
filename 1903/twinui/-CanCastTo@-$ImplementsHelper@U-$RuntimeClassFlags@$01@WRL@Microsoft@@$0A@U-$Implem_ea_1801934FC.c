/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLExecuteCommandBase@@@Details@23@UIInitializeCommand@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801934FC
 * Callers:
 *     ??$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180193080 (--$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@UIInitializeCommand@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180193B40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180193B40.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSelection@@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18019348C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSelection@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLExecuteCommandBase>,IInitializeCommand>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLExecuteCommandBase>,IInitializeCommand> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r11
  void **v8; // r8
  __int64 v9; // r9
  __int64 result; // rax
  _QWORD *v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // r11

  if ( InlineIsEqualGUID(riid, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54) )
  {
    *v6 = v7;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee) )
  {
    *v8 = (void *)v9;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,CWRLObjectWithSite>::CanCastTo(
               (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,CWRLObjectWithSite> *)(v9 + 8),
               riid,
               v8,
               (bool *)v9);
  }
  if ( (_DWORD)result == -2147467262 )
  {
    if ( InlineIsEqualGUID(riid, &GUID_85075acf_231f_40ea_9610_d26b7b58f638) )
    {
      *v11 = v13 + 128;
      return 0LL;
    }
    return v12;
  }
  return result;
}
