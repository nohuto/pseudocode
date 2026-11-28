/*
 * XREFs of _lambda_16a89e746f8dbce7d78eba5b35be7988_::operator() @ 0x180195084
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_16a89e746f8dbce7d78eba5b35be7988___::Run @ 0x180195340 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_16a89e746f8dbce7d78eba5b35be7988___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_16a89e746f8dbce7d78eba5b35be7988_::operator()(int *a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int i; // edi
  __int64 v6; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int cListeners; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IDesktopVisibilityChangesNotification> spNotification; // [rsp+48h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)a1 + 24LL))(*(_QWORD *)a1, &cListeners);
  v3 = v2;
  if ( v2 >= 0 )
  {
    for ( i = 0; i < cListeners; ++i )
    {
      spNotification.ptr_ = 0LL;
      v6 = *(_QWORD *)a1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IDesktopVisibilityChangesNotification> *))(*(_QWORD *)v6 + 32LL))(
             v6,
             i,
             &GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84,
             &spNotification) >= 0 )
        spNotification.ptr_->OnDesktopVisibilityChanged(
          spNotification.ptr_,
          (IImmersiveMonitor *)*((_QWORD *)a1 + 2),
          a1[2]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x88u,
      "shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp",
      v2);
    return v3;
  }
}
