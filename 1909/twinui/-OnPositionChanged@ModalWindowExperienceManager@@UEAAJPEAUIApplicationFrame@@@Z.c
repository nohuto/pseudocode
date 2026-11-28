/*
 * XREFs of ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800AB7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001DDC8 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1800A2C48 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV-$shared_ptr.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802C7A0C (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ @ 0x1802CC16C (-OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802CD2C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Ch_ea_1802CD2C0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::OnPositionChanged(
        _RTL_CRITICAL_SECTION *this,
        struct IApplicationFrame *a2)
{
  ModalExperienceDialog *v4; // rsi
  _RTL_CRITICAL_SECTION *v5; // r14
  int ViewInfoByFrame; // eax
  unsigned int v7; // ebx
  std::_Ref_count_base *v9; // rbx
  std::_Ref_count_base *v10[2]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  ModalExperienceDialog *v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+88h] [rbp+48h]

  *(_OWORD *)v10 = 0LL;
  v13 = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  v5 = this + 5;
  EnterCriticalSection(this + 5);
  v14 = v5;
  ViewInfoByFrame = ModalWindowExperienceManager::_FindViewInfoByFrame(
                      (__int64)&this[-4].LockSemaphore,
                      (__int64)a2,
                      (__int64)v10);
  v7 = ViewInfoByFrame;
  if ( ViewInfoByFrame >= 0 )
  {
    v9 = v10[0];
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(&v13, (__int64 *)v10[0] + 1);
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=(&v12, (char *)v9 + 56);
    if ( v5 )
      LeaveCriticalSection(v5);
    v4 = v12;
    if ( v12 )
      ModalExperienceDialog::OnFramePositionChanged(v12);
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44F,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByFrame);
    if ( v5 )
      LeaveCriticalSection(v5);
  }
  if ( v4 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  if ( v10[1] )
    std::_Ref_count_base::_Decref(v10[1]);
  return v7;
}
