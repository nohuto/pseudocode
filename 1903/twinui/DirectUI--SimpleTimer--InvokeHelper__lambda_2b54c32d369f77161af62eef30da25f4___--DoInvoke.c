/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_2b54c32d369f77161af62eef30da25f4___::DoInvoke @ 0x18011A940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_2b54c32d369f77161af62eef30da25f4___::DoInvoke(
        __int64 a1)
{
  Microsoft::WRL::AgileRef *v1; // rbx
  int v2; // eax
  IImmersiveWindowManager *ptr; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(Microsoft::WRL::AgileRef **)(a1 + 8);
  v5.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( v1[11].ptr_ )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           v1 + 11,
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           (void **)&v5.ptr_);
    ptr = v5.ptr_;
  }
  else
  {
    ptr = 0LL;
    v2 = -2147024809;
    v5.ptr_ = 0LL;
  }
  if ( v2 >= 0 )
    ptr->__vftable[7].Release(ptr);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
}
