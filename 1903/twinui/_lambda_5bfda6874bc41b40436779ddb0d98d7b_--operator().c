/*
 * XREFs of _lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator() @ 0x18028FB18
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_5bfda6874bc41b40436779ddb0d98d7b__0__std::allocator_std::_Func_class_void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings__&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings__&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180295170 (std--_Func_impl_std--_Callable_obj__lambda_5bfda6874bc41b40436779ddb0d98d7b__0__std_ea_180295170.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801131D0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18027FCFC (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18028F0DC (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x180290B24 (DumpSettingsDataIfEnabled.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x180297420 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x180298670 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180298670.c)
 *     ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ @ 0x180298F68 (-release_data_item@-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator()(
        wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> *notification,
        wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> *a2)
{
  wil::cloud_store_change_kinds m_kind; // ebx
  _RTL_SRWLOCK *v5; // rbx
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *v6; // rax
  HRESULT v7; // eax
  const char *v8; // r9
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> result; // [rsp+38h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > > > > v11; // [rsp+F0h] [rbp+18h] BYREF

  m_kind = a2->m_kind;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x102u,
    "AppSettings: watcher_state=%d",
    a2->m_kind);
  if ( (m_kind & 0x10000000) != 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      0x106u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      0x8000FFFF);
  }
  else if ( (m_kind & 5) != 0 )
  {
    v5 = (_RTL_SRWLOCK *)(*(_QWORD *)&notification->m_kind + 48LL);
    AcquireSRWLockExclusive(v5);
    try
    {
      v6 = wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::release_data_item(a2, &result);
      wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(
        (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *)(*(_QWORD *)&notification->m_kind + 56LL),
        v6);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&result.m_original);
      std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
        &result.appTools,
        &v11,
        (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > > > >)result.appTools._Myhead->_Left,
        (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > > > >)result.appTools._Myhead);
      operator delete(result.appTools._Myhead);
      Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&result.defaultActions.triggers);
      std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&result);
      v7 = AppCustomizedMenuMap::_SetCustomActions(*(AppCustomizedMenuMap **)&notification->m_kind);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x110u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          v7);
      if ( v5 )
        ReleaseSRWLockExclusive(v5);
      DumpSettingsDataIfEnabled((Windows::Data::Input::RadialControllerSettings *)(*(_QWORD *)&notification->m_kind
                                                                                 + 56LL));
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        0x115u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v8);
    }
  }
}
