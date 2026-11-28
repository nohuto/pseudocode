/*
 * XREFs of _lambda_1e9fcd093a45a085e8cdb5be3d02b835_::operator() @ 0x1803F4688
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1e9fcd093a45a085e8cdb5be3d02b835___::Run @ 0x1803F54F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1e9fcd093a45a085e8cdb5be3d02b835___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180046408 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803CCE8C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@.c)
 */

__int64 __fastcall lambda_1e9fcd093a45a085e8cdb5be3d02b835_::operator()()
{
  HSTRING__ **v0; // rax
  HRESULT v1; // eax
  unsigned int v2; // ebx
  Windows::UI::Notifications::IToastNotificationManagerStatics2 *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // edx
  Windows::UI::Notifications::IToastNotificationHistory *v6; // rbx
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationHistory> history; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2> manager; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::StringReference v10; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  manager.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v10,
    (const wchar_t (*)[50])RuntimeClass_Windows_UI_Notifications_ToastNotificationManager);
  v1 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2>>(
         *v0,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2> >)&manager);
  v2 = v1;
  if ( v1 >= 0 )
  {
    history.ptr_ = 0LL;
    ptr = manager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&history);
    v4 = ptr->get_History(ptr, &history.ptr_);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v6 = history.ptr_;
      Windows::Internal::StringReference::_ConstructorHelper(&v10, TabletModeToast::s_appId);
      v4 = v6->ClearWithId(v6, v10._hstring);
      v2 = v4;
      if ( v4 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&history);
        goto LABEL_9;
      }
      v5 = 239;
    }
    else
    {
      v5 = 236;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v4);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0xEAu, "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v1);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&manager);
  return v2;
}
