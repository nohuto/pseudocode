/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@23@UIWeakReferenceSource@@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180314114
 * Callers:
 *     ?QueryInterface@CFileOpenPickerUIInternal@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031ABE0 (-QueryInterface@CFileOpenPickerUIInternal@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803143CC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefe_ea_1803143CC.c)
 */

HRESULT __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink> > *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  HRESULT result; // eax
  void **v9; // r8
  bool *v10; // r9
  const _GUID *v11; // r11

  if ( InlineIsEqualGUID(riid, &GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d) )
  {
    *v6 = v7;
    return 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_81091e1e_8d78_4a6e_8607_54525540dfc3) )
    {
      *v9 = v10 + 8;
      result = 0;
    }
    else
    {
      result = -2147467262;
    }
    if ( result < 0 )
      return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::CanCastTo(
               this,
               v11,
               v9,
               v10);
  }
  return result;
}
