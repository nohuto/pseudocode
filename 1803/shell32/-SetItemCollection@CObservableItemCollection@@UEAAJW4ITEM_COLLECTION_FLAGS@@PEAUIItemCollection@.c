/*
 * XREFs of ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x180347BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800A0A88 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@@@Z @ 0x1801FA038 (--4-$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEAPEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x180340DE8 (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM.c)
 */

__int64 __fastcall CObservableItemCollection::SetItemCollection(__int64 a1, int a2, struct IUnknown *a3)
{
  int v6; // esi
  IUnknown **v7; // rdi
  struct IUnknown *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  IUnknown *v11; // r15
  _QWORD *v12; // r14
  IUnknown *v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+28h] [rbp-40h] BYREF
  int v17; // [rsp+78h] [rbp+10h] BYREF

  v17 = a2;
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a3->lpVtbl[2].QueryInterface)(a3, &v16);
  if ( v6 >= 0 )
  {
    v7 = (IUnknown **)(a1 + 112);
    v8 = *(struct IUnknown **)(a1 + 112);
    if ( !v8 || *(_DWORD *)(a1 + 260) != v16 || a2 != *(_DWORD *)(a1 + 248) || !(unsigned int)SHIsSameObject(v8, a3) )
    {
      if ( *v7 )
      {
        IUnknown_SetSite(*v7, 0LL);
        v9 = *(_QWORD *)(a1 + 120);
        if ( v9 )
        {
          *(_QWORD *)(v9 + 48) = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 120));
        }
        if ( *(_DWORD *)(a1 + 108) )
        {
          v10 = ((__int64 (__fastcall *)(IUnknown *))(*v7)->lpVtbl[5].QueryInterface)(*v7);
          *(_DWORD *)(a1 + 108) = 0;
          v6 = v10;
        }
      }
      if ( v6 >= 0 )
      {
        v11 = *v7;
        Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=((__int64 *)(a1 + 112), (__int64)a3);
        v12 = (_QWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 260) = v16;
        *(_DWORD *)(a1 + 248) = a2;
        v15 = a1 - 64;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 120));
        v6 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection *,enum ITEM_COLLECTION_FLAGS &>(
               (__int64 *)(a1 + 120),
               &v15,
               &v17);
        if ( v6 >= 0 )
        {
          v13 = *(IUnknown **)(a1 + 64);
          if ( v13 )
            IUnknown_SetSite(*v7, v13);
          v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))(*v7)->lpVtbl[4].Release)(*v7, *v12, a1 + 108);
          if ( v6 >= 0 )
          {
            if ( v11 )
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v12 + 24LL))(
                *v12,
                *(unsigned int *)(a1 + 260),
                0LL);
          }
          else
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 120));
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
