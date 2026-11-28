/*
 * XREFs of ??0CObservableItemCollectionSink@@QAE@XZ @ 0x69BC73A6
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PAVCObservableItemCollection@@AAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YGJPAPAVCObservableItemCollectionSink@@$$QAPAVCObservableItemCollection@@AAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x69BC6450 (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PAVCObservableItemCollection@@AAW4ITEM_C.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UICollectionEventSink@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69AA7244 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UICollectionEventSink@@VFtmBase@23@@WR.c)
 */

CObservableItemCollectionSink *__thiscall CObservableItemCollectionSink::CObservableItemCollectionSink(
        CObservableItemCollectionSink *this)
{
  CObservableItemCollectionSink *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CObservableItemCollectionSink::`vftable'{for `ICollectionEventSink'};
  *((_DWORD *)this + 1) = &CItemCollectionSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  InitializeSRWLock((PSRWLOCK)this + 13);
  *((_WORD *)this + 30) = 0;
  result = this;
  *((_BYTE *)this + 62) = 0;
  return result;
}
