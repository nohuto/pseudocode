/*
 * XREFs of ??0CItemCollectionSink@@QEAA@XZ @ 0x1801F9E00
 * Callers:
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x1801F9A9C (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UICollectionEventSink@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1801F9C88 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UICollectionEventSink@@VFtmBase@23@@WR.c)
 */

CItemCollectionSink *__fastcall CItemCollectionSink::CItemCollectionSink(CItemCollectionSink *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,Microsoft::WRL::FtmBase>((__int64)this);
  *((_DWORD *)this + 14) = 0;
  *(_QWORD *)this = &CItemCollectionSink::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 1) = &CItemCollectionSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
