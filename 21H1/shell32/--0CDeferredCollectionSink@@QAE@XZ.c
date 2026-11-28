/*
 * XREFs of ??0CDeferredCollectionSink@@QAE@XZ @ 0x69AA72D7
 * Callers:
 *     ??$MakeAndInitialize@VCDeferredCollectionSink@@V1@AAPAUIItemCollection@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCDeferredCollectionSink@@AAPAUIItemCollection@@AAPAUIUnknown@@@Z @ 0x69AA6ED0 (--$MakeAndInitialize@VCDeferredCollectionSink@@V1@AAPAUIItemCollection@@AAPAUIUnknown@@@Details@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UICollectionEventSink@@UICollectionExternalEventSink@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69AA71FC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UICollectionEventSink@@UICollectionExt.c)
 */

CDeferredCollectionSink *__thiscall CDeferredCollectionSink::CDeferredCollectionSink(CDeferredCollectionSink *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,ICollectionExternalEventSink,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,ICollectionExternalEventSink,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CDeferredCollectionSink::`vftable';
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 1) = &CDeferredCollectionSink::`vftable'{for `ICollectionExternalEventSink'};
  *((_DWORD *)this + 2) = &CDeferredCollectionSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock((PSRWLOCK)this + 8);
  return this;
}
