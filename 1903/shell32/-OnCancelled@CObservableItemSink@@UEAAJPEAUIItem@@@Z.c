/*
 * XREFs of ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x1803AA820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82_____lambda_6d63b24307e8dbf56959c6fde0623a82__const_&_ @ 0x1803A547C (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82____.c)
 */

__int64 __fastcall CObservableItemSink::OnCancelled(CObservableItemSink *this, struct IItem *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned int v6; // edi
  CObservableItemSink *v8; // [rsp+20h] [rbp-30h] BYREF
  struct IItem *v9; // [rsp+28h] [rbp-28h] BYREF
  struct IItem *v10; // [rsp+30h] [rbp-20h] BYREF
  CObservableItemSink *v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  v11 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
  v10 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
  v8 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  v9 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
  v4 = *((_QWORD *)this + 7);
  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82_____lambda_6d63b24307e8dbf56959c6fde0623a82__const___(
    &v12,
    &v8);
  v5 = v12;
  if ( v12 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return v6;
}
