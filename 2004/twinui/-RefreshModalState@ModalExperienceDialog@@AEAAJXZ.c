/*
 * XREFs of ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x18029D670
 * Callers:
 *     _lambda_9c3d850b3e5cbb92f61fa87309bef955_::operator() @ 0x1802983FC (_lambda_9c3d850b3e5cbb92f61fa87309bef955_--operator().c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x18029C48C (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x18029CF5C (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x18029DF38 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180061200 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7707b0b22f154c810a5b0f7a708d59dc__&___lambda_7707b0b22f154c810a5b0f7a708d59dc__&_ @ 0x1802949A8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7707b0b22f154.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180299EB0 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalExperienceDialog::RefreshModalState(ModalExperienceDialog *this)
{
  unsigned int v2; // edi
  __int64 *v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // edi
  ModalExperienceDialog *v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  ModalExperienceDialog *v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
  v9 = this;
  v10[0] = (__int64)this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
  v2 = *((_DWORD *)this + 68);
  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7707b0b22f154c810a5b0f7a708d59dc______lambda_7707b0b22f154c810a5b0f7a708d59dc____(
         &v12,
         &v9);
  v5 = *v3;
  *v3 = 0LL;
  v6 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
      v6,
      v4);
  }
  v7 = SHTaskPoolQueueTask(3LL, 2LL, v2);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8D,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    ModalExperienceDialog::DismissExperience(this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return 0LL;
}
