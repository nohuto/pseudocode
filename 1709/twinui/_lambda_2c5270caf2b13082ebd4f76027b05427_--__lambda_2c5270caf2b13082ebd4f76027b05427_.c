/*
 * XREFs of _lambda_2c5270caf2b13082ebd4f76027b05427_::__lambda_2c5270caf2b13082ebd4f76027b05427_ @ 0x1802D5130
 * Callers:
 *     _ModalExperienceDialog::RuntimeClassInitialize_::_1_::dtor$5 @ 0x1802DAB56 (_ModalExperienceDialog--RuntimeClassInitialize_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_2c5270caf2b13082ebd4f76027b05427_::__lambda_2c5270caf2b13082ebd4f76027b05427_(__int64 a1)
{
  __int64 result; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v2; // rcx
  __int64 (*Release)(void); // rax

  result = a1;
  v2 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> **)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(result + 8) = 0LL;
    Release = (__int64 (*)(void))v2->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v2);
    else
      return Release();
  }
  return result;
}
