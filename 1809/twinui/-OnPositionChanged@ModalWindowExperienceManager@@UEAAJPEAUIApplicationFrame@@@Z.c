/*
 * XREFs of ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1802B0A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x180098754 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV-$shared_ptr.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A92D8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802AC30C (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1802AFBCC (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ @ 0x1802B0810 (-OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::OnPositionChanged(
        ModalWindowExperienceManager *this,
        struct IApplicationFrame *a2)
{
  __int64 v4; // rsi
  _RTL_CRITICAL_SECTION *v5; // r14
  int ViewInfoByFrame; // eax
  unsigned int v7; // ebx
  std::_Ref_count_base *v8; // rbx
  std::_Ref_count_base *v10[2]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  ModalExperienceDialog *v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+88h] [rbp+48h]

  *(_OWORD *)v10 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 168);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v14 = v5;
  ViewInfoByFrame = ModalWindowExperienceManager::_FindViewInfoByFrame((__int64)this - 136, (__int64)a2, (__int64)v10);
  v7 = ViewInfoByFrame;
  if ( ViewInfoByFrame >= 0 )
  {
    v8 = v10[0];
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
      &v13,
      (__int64 *)v10[0] + 1);
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=((__int64 *)&v12, (volatile int *)v8 + 14);
    if ( v5 )
      LeaveCriticalSection(v5);
    if ( v12 )
      ModalExperienceDialog::OnFramePositionChanged(v12);
    v4 = v13;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42A,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByFrame);
    if ( v5 )
      LeaveCriticalSection(v5);
  }
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((__int64 *)&v12);
  if ( v4 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v10[1] )
    std::_Ref_count_base::_Decref(v10[1]);
  return v7;
}
