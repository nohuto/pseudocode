/*
 * XREFs of ??$MakeAndInitialize@VCItemCollectionSink@@V1@PAX@Details@WRL@Microsoft@@YGJPAPAVCItemCollectionSink@@$$QAPAX@Z @ 0x69AA6FC6
 * Callers:
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z @ 0x69AA7F6A (-GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AAEJXZ @ 0x69AA954F (-_EnsureCollection@CPCSettingsEnum@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UICollectionEventSink@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69AA7244 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UICollectionEventSink@@VFtmBase@23@@WR.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void *>(
        _DWORD *a1,
        _DWORD *a2)
{
  int v2; // ebx
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  void *v6; // esi
  void *v8; // [esp-4h] [ebp-18h]
  void *v10; // [esp+10h] [ebp-4h] BYREF

  v2 = 0;
  *a1 = 0;
  v4 = operator new(0x24u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,Microsoft::WRL::FtmBase>(v4);
  *v5 = &CItemCollectionSink::`vftable'{for `ICollectionEventSink'};
  v5[1] = &CItemCollectionSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5[8] = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::Attach(&v10, (int)v5);
  v6 = v10;
  v8 = v10;
  *((_DWORD *)v10 + 7) = *a2;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v8);
  *a1 = v6;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  return v2;
}
