/*
 * XREFs of ?OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1803AA650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180011CF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___ @ 0x1803A5C0C (CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___--CDispatchNotification__lambda.c)
 */

__int64 __fastcall CObservableItemSink::OnItemChanging(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rdi
  LPVOID v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  int v14; // [rsp+38h] [rbp-18h]
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF

  v12 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  v11 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  v13 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  v14 = a2;
  v15[0] = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
  v6 = *(_QWORD *)(a1 + 56);
  v7 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v8 = CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___(
               (__int64)v7,
               (__int64)&v13)) != 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(v15);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v9;
}
