/*
 * XREFs of _lambda_d838e472a86289f86eb0de5f3333b8bf_::__lambda_d838e472a86289f86eb0de5f3333b8bf_ @ 0x1801A1108
 * Callers:
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$2 @ 0x1801A88ED (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A7C24 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_d838e472a86289f86eb0de5f3333b8bf_::__lambda_d838e472a86289f86eb0de5f3333b8bf_(
        Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> *a1)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *ptr; // rcx
  __int64 (*Release)(void); // rax
  CCachedLaunchUriRequest *v5; // rcx

  result = Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(a1 + 5);
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)a1[3].ptr_;
  if ( ptr )
  {
    a1[3].ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(ptr);
    else
      result = Release();
  }
  v5 = a1[2].ptr_;
  if ( v5 )
  {
    a1[2].ptr_ = 0LL;
    return v5->Release(v5);
  }
  return result;
}
