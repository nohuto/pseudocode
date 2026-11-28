/*
 * XREFs of _lambda_456e5ff184e6c0b451f61a85fda58e65_::operator() @ 0x1800D04CC
 * Callers:
 *     CIconLoadingNotificationCallback__lambda_456e5ff184e6c0b451f61a85fda58e65___::IconLoaded @ 0x1800D04C0 (CIconLoadingNotificationCallback__lambda_456e5ff184e6c0b451f61a85fda58e65___--IconLoaded.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ObservablePropertyCallback__lambda_2c2119f3dd10f8dbad56a05ca320bbc2___::Run @ 0x1800D96D0 (ObservablePropertyCallback__lambda_2c2119f3dd10f8dbad56a05ca320bbc2___--Run.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_456e5ff184e6c0b451f61a85fda58e65_::operator()(HBITMAP__ *hbm, void *a2)
{
  HRESULT v4; // eax
  IWICBitmap **v5; // rax
  IWICBitmap *ptr; // rbx
  IWICBitmap **v7; // rsi
  IWICBitmap *v8; // rcx
  IWICBitmap *v9; // rdi
  IWICBitmap *v10; // rsi
  void (*v11)(void); // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IWICBitmap> wicBitmap; // [rsp+40h] [rbp+8h] BYREF

  wicBitmap.ptr_ = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, __int64, Microsoft::WRL::ComPtr<IWICBitmap> *))(**((_QWORD **)hbm + 1) + 168LL))(
         *((_QWORD *)hbm + 1),
         a2,
         0LL,
         1LL,
         &wicBitmap);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0xB6u, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", v4);
LABEL_17:
    ptr = wicBitmap.ptr_;
    goto LABEL_9;
  }
  v5 = (IWICBitmap **)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hbm + 32LL))(*(_QWORD *)hbm);
  ptr = wicBitmap.ptr_;
  v7 = v5;
  if ( *v5 != wicBitmap.ptr_ )
  {
    if ( wicBitmap.ptr_ )
      wicBitmap.ptr_->AddRef(wicBitmap.ptr_);
    v8 = *v7;
    *v7 = ptr;
    if ( v8 )
      v8->Release(v8);
    ptr = wicBitmap.ptr_;
  }
  v9 = v7[1];
  v10 = &v9[(_QWORD)v7[2]];
  if ( v9 != v10 )
  {
    do
    {
      v11 = (void (*)(void))*((_QWORD *)v9->QueryInterface + 3);
      if ( (char *)v11 == (char *)ObservablePropertyCallback__lambda_2c2119f3dd10f8dbad56a05ca320bbc2___::Run )
        ObservablePropertyCallback__lambda_2c2119f3dd10f8dbad56a05ca320bbc2___::Run();
      else
        v11();
      ++v9;
    }
    while ( v9 != v10 );
    goto LABEL_17;
  }
LABEL_9:
  if ( ptr )
  {
    wicBitmap.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( a2 )
    DeleteObject(a2);
}
