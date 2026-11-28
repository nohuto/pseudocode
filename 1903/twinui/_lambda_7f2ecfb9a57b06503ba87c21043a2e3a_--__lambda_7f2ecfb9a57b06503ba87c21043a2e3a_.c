/*
 * XREFs of _lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_ @ 0x18030C688
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___::_scalar_deleting_destructor_ @ 0x18030C910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___--_scala.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x18030F5AC (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 *     _ScheduleThumbnailDownload_::_1_::dtor$6 @ 0x18030F848 (_ScheduleThumbnailDownload_--_1_--dtor$6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *a1)
{
  IImmersiveWindowManager *ptr; // rcx
  __int64 result; // rax
  IImmersiveWindowManager *v4; // rcx

  ptr = a1[2].ptr_;
  if ( ptr )
  {
    a1[2].ptr_ = 0LL;
    ptr->Release(ptr);
  }
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  v4 = a1->ptr_;
  if ( a1->ptr_ )
  {
    a1->ptr_ = 0LL;
    return ((__int64 (__fastcall *)(IImmersiveWindowManager *))v4->Release)(v4);
  }
  return result;
}
