/*
 * XREFs of _lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator() @ 0x18025B7B4
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_5bfda6874bc41b40436779ddb0d98d7b__0__std::allocator_std::_Func_class_void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings__&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings__&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802608B0 (std--_Func_impl_std--_Callable_obj__lambda_5bfda6874bc41b40436779ddb0d98d7b__0__std_ea_1802608B0.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180047B40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009CD64 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C1084 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801143F0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18025A714 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18025A920 (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x18025C2E0 (DumpSettingsDataIfEnabled.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x180262D2C (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x180264040 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180264040.c)
 *     ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ @ 0x180264A98 (-release_data_item@-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator()(AppCustomizedMenuMap **a1, _DWORD *a2)
{
  int v3; // ebx
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rax
  int v6; // eax
  const char *v7; // r9
  _BYTE v8[32]; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE v9[72]; // [rsp+58h] [rbp-80h] BYREF
  _QWORD *v10; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v11[3]; // [rsp+B8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  char v13; // [rsp+F0h] [rbp+18h] BYREF

  v3 = *a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x102u,
    "AppSettings: watcher_state=%d",
    *a2);
  if ( (v3 & 0x10000000) != 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x106,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8000FFFFLL);
  }
  else if ( (v3 & 5) != 0 )
  {
    v4 = (RTL_SRWLOCK *)((char *)*a1 + 48);
    AcquireSRWLockExclusive(v4);
    try
    {
      v5 = wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::release_data_item();
      wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=((__int64)*a1 + 56, v5);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(v11);
      std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
        &v10,
        &v13,
        *v10,
        v10);
      operator delete(v10);
      Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v9);
      std::vector<HWND__ *>::_Tidy((__int64)v8);
      v6 = AppCustomizedMenuMap::_SetCustomActions(*a1);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x110,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v6);
      if ( v4 )
        ReleaseSRWLockExclusive(v4);
      DumpSettingsDataIfEnabled((char *)*a1 + 56);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x115,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v7);
    }
  }
}
