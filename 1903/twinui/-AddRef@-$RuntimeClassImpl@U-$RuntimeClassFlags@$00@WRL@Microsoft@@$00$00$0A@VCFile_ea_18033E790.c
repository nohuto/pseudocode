/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18033E790
 * Callers:
 *     ?AddRef@CCachedFileUpdateManager@@W7EAAKXZ @ 0x1800D5680 (-AddRef@CCachedFileUpdateManager@@W7EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800D5690 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICac.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@WBDI@EAAKXZ @ 0x1800D56A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFile_ea_1800D56A0.c)
 *     ?AddRef@CCachedFileUpdateManager@@WBEA@EAAKXZ @ 0x1800D56B0 (-AddRef@CCachedFileUpdateManager@@WBEA@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800D56C0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFile_ea_1800D56C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::AddRef(
        CCachedFileUpdateManager *this)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = (signed __int64)this->Microsoft::WRL::RuntimeClass<CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CFilePicker>,IWeakReferenceSource,Windows::Storage::Pickers::ICachedFileUpdateManager>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Storage::Pickers::ICachedFileUpdateManager>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CFilePicker>,IWeakReferenceSource,Windows::Storage::Pickers::ICachedFileUpdateManager> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Storage::Pickers::ICachedFileUpdateManager>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Storage::Pickers::ICachedFileUpdateManager>::Windows::Storage::Pickers::ICachedFileUpdateManager::IInspectable::IUnknown::__vftable;
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Storage::Pickers::ICachedFileUpdateManager>,
           v1 + 1,
           v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
