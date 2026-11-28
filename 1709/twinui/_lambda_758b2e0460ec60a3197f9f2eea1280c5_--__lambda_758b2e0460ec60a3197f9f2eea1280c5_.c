/*
 * XREFs of _lambda_758b2e0460ec60a3197f9f2eea1280c5_::__lambda_758b2e0460ec60a3197f9f2eea1280c5_ @ 0x180160D18
 * Callers:
 *     _CSingleViewShellExperience::RegisterAumid_::_1_::dtor$2 @ 0x18011320E (_CSingleViewShellExperience--RegisterAumid_--_1_--dtor$2.c)
 *     _CMessageDialogHelper::_CreateButton_::_1_::dtor$1 @ 0x1801B76FF (_CMessageDialogHelper--_CreateButton_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> **__fastcall lambda_758b2e0460ec60a3197f9f2eea1280c5_::__lambda_758b2e0460ec60a3197f9f2eea1280c5_(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> **a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> **result; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v2; // rcx
  __int64 (*Release)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    Release = (__int64 (*)(void))v2->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      return (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> **)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v2);
    else
      return (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> **)Release();
  }
  return result;
}
