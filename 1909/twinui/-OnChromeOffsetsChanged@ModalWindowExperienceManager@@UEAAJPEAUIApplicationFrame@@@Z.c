/*
 * XREFs of ?OnChromeOffsetsChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800A2B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001DDC8 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1800A2C48 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV-$shared_ptr.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::OnChromeOffsetsChanged(
        _RTL_CRITICAL_SECTION *this,
        struct IApplicationFrame *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  int ViewInfoByFrame; // eax
  unsigned int v6; // ebx
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+18h]

  v8 = 0LL;
  v10 = 0LL;
  v4 = this + 5;
  EnterCriticalSection(this + 5);
  v11 = v4;
  ViewInfoByFrame = ModalWindowExperienceManager::_FindViewInfoByFrame(&this[-4].LockSemaphore, a2, &v8);
  v6 = ViewInfoByFrame;
  if ( ViewInfoByFrame >= 0 )
  {
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(&v10, (__int64 *)(v8 + 8));
    if ( v4 )
      LeaveCriticalSection(v4);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 96LL))(v10);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47D,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByFrame);
    if ( v4 )
      LeaveCriticalSection(v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  if ( *((_QWORD *)&v8 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v8 + 1));
  return v6;
}
