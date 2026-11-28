/*
 * XREFs of ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803AAC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___ @ 0x1803A62EC (CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___--CDispatchNotification__lambda.c)
 *     _lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_ @ 0x1803A6D48 (_lambda_26d12d7c24b193715e7aced9afbeda64_--__lambda_26d12d7c24b193715e7aced9afbeda64_.c)
 */

__int64 __fastcall CObservableItemSink::OnItemChanged(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  LPVOID v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // edi
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF

  v15 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  v14 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v13 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  v16 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  v17 = a2;
  v18 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
  v19 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
  v8 = *(_QWORD *)(a1 + 56);
  v9 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9
    && (v10 = CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___(
                (__int64)v9,
                (__int64)&v16)) != 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    v11 = -2147024882;
  }
  lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_(&v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return v11;
}
