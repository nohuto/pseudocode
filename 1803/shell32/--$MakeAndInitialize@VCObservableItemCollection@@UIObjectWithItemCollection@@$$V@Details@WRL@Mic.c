/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x180340D34
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x18034AF6C (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CObservableItemCollection@@QEAA@XZ @ 0x180341E5C (--0CObservableItemCollection@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1803D52D0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x18047F2FC (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection,>(
        _QWORD *a1)
{
  CObservableItemCollection *v2; // rax
  int v3; // edi
  CObservableItemCollection *v4; // rax
  __int64 v5; // rbx
  struct INotificationDispatcher **v6; // rdi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CObservableItemCollection *)operator new((DirectUI *)0x168, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CObservableItemCollection::CObservableItemCollection(v2);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v8, v4);
    v5 = v8;
    v6 = (struct INotificationDispatcher **)(v8 + 352);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(v8 + 352));
    v3 = CNotificationDispatcher::GetForCurrentThread(v6);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(
             v5,
             &GUID_87b4795a_1309_4663_9a24_16ef3361a9d8,
             a1);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
