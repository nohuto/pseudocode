/*
 * XREFs of _lambda_c093b048b1c12e288728af00af624558_::__lambda_c093b048b1c12e288728af00af624558_ @ 0x18025E578
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_c093b048b1c12e288728af00af624558_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18025EE50 (--_E-$CTaskWrapper@V_lambda_c093b048b1c12e288728af00af624558_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18025F2EC (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$4 @ 0x18025F579 (_CSingleViewShellExperience--Launch_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18025E820 (--1Launch@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 */

HRESULT __fastcall lambda_c093b048b1c12e288728af00af624558_::__lambda_c093b048b1c12e288728af00af624558_(__int64 a1)
{
  HRESULT result; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v3; // rcx
  __int64 (*Release)(void); // rax

  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)(a1 + 32));
  result = WindowsDeleteString(*(HSTRING *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    Release = (__int64 (*)(void))v3->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v3);
    else
      return Release();
  }
  return result;
}
