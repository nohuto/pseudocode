/*
 * XREFs of _lambda_f6718bc7b5d3fcbc3850de7a77f87902_::operator() @ 0x18043C33C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6718bc7b5d3fcbc3850de7a77f87902___::Run @ 0x18043CE00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f6718bc7b5d3fcbc3850de7a77f87902___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x18005EA68 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803F7AA4 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@.c)
 */

__int64 __fastcall lambda_f6718bc7b5d3fcbc3850de7a77f87902_::operator()()
{
  HSTRING__ **v0; // rax
  HRESULT v1; // eax
  unsigned int v2; // ebx
  Windows::UI::Notifications::IToastNotificationManagerStatics2 *ptr; // rbx
  HRESULT v4; // eax
  Windows::UI::Notifications::IToastNotificationHistory *v5; // rbx
  HRESULT v6; // eax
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&history);
    v4 = ptr->get_History(ptr, &history.ptr_);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v5 = history.ptr_;
      Windows::Internal::StringReference::_ConstructorHelper(&v10, TabletModeToast::s_appId);
      v6 = v5->ClearWithId(v5, v10._hstring);
      v2 = v6;
      if ( v6 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xEFu,
          "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
          v6);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xECu,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&history);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xEAu,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&manager);
  return v2;
}
