/*
 * XREFs of _lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator() @ 0x18009A0B0
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_9f0fe283dc04705d5db8f0bd7794bdf8_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x18009A090 (--$LambdaEnumWindowsProc@V_lambda_9f0fe283dc04705d5db8f0bd7794bdf8_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180023F90 (-IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_0ae0a8df355d58ae2eb95fe32f873786___ @ 0x18009A330 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_0ae0a8df355d58ae2eb95fe32f8.c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x18009A5C0 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18009B2C8 (-lower_bound@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
char __fastcall lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator()(HWND__ **window, HWND__ *a2)
{
  HWND__ *v4; // r14
  HWND__ *v5; // rsi
  __int64 v6; // rbx
  IImmersiveWindowManager *ptr; // rcx
  char v8; // bl
  IImmersiveWindowManager *v9; // rcx
  HWND__ *v10; // rsi
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *v11; // rbx
  HRESULT v12; // eax
  HMONITOR__ *v13; // rax
  CGlobalRudeWindowManager::MonitorRudeWindowData *v14; // rax
  CGlobalRudeWindowManager::MonitorRudeWindowData *v15; // rbx
  void *retaddr; // [rsp+78h] [rbp+0h]
  HWND__ *_Keyval; // [rsp+88h] [rbp+10h] BYREF
  HMONITOR__ *windowMonitor; // [rsp+90h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v19; // [rsp+98h] [rbp+20h] BYREF

  _Keyval = a2;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, HWND__ *))(**((_QWORD **)*window + 100) + 80LL))(
          *((_QWORD *)*window + 100),
          a2) )
    return 1;
  v4 = _Keyval;
  v5 = *window;
  v19.ptr_ = 0LL;
  v6 = *((_QWORD *)v5 + 101);
  if ( v6 )
  {
    ptr = v19.ptr_;
    if ( v19.ptr_ )
    {
      v19.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    if ( (*(int (__fastcall **)(__int64, HWND__ *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))(*(_QWORD *)v6 + 48LL))(
           v6,
           v4,
           &v19) >= 0 )
    {
      v12 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, HMONITOR__ **))v19.ptr_->__vftable[2].AddRef)(
              v19.ptr_,
              &windowMonitor);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1D4u,
          "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          v12);
      }
      else if ( !(_DWORD)windowMonitor )
      {
        v8 = 1;
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        goto LABEL_9;
      }
      v8 = 0;
      goto LABEL_19;
    }
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, HWND__ *))(**((_QWORD **)v5 + 100) + 72LL))(*((_QWORD *)v5 + 100), v4);
  v9 = v19.ptr_;
  if ( v19.ptr_ )
  {
    v19.ptr_ = 0LL;
    v9->Release(v9);
  }
LABEL_9:
  if ( v8
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND__ *))(**((_QWORD **)*window + 100) + 136LL))(
         *((_QWORD *)*window + 100),
         _Keyval)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND__ *))(**((_QWORD **)*window + 100) + 168LL))(
         *((_QWORD *)*window + 100),
         _Keyval)
    || CGlobalRudeWindowManager::IsUsingPositioner((CGlobalRudeWindowManager *)*window, _Keyval, SPT_COMPACTOVERLAY) )
  {
    return 1;
  }
  v10 = *window;
  v11 = (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)(*window + 164);
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::lower_bound(
    v11,
    (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *)&windowMonitor,
    &_Keyval);
  if ( windowMonitor != (HMONITOR__ *)v11->_List._Myhead )
  {
    CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_0ae0a8df355d58ae2eb95fe32f873786___(
      (RudeWindowTraceLogging::CalculateRudeWindows *)v10,
      window[2],
      (IObjectArray *)_Keyval,
      *(const CGlobalRudeWindowManager::RecalculateRudeWindowState::__l12::<lambda_9f0fe283dc04705d5db8f0bd7794bdf8>::()::__l28::<lambda_0ae0a8df355d58ae2eb95fe32f873786> **)window[3]);
    return 1;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND__ *))(**((_QWORD **)v10 + 100) + 64LL))(
          *((_QWORD *)v10 + 100),
          _Keyval)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND__ *))(**((_QWORD **)*window + 100) + 144LL))(
         *((_QWORD *)*window + 100),
         _Keyval) )
  {
    return 1;
  }
  v13 = (HMONITOR__ *)(*(__int64 (__fastcall **)(_QWORD, HWND__ *, _QWORD))(**((_QWORD **)*window + 100) + 112LL))(
                        *((_QWORD *)*window + 100),
                        _Keyval,
                        0LL);
  windowMonitor = v13;
  if ( !v13 )
    return 1;
  v14 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](
          (std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData> *)window[1],
          &windowMonitor);
  v15 = v14;
  if ( v14->rudeness == Unknown )
  {
    if ( v14->topWindow )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND__ *))(**((_QWORD **)*window + 100) + 32LL))(
              *((_QWORD *)*window + 100),
              _Keyval) )
        v15->rudeness = F3_1Pt44_512;
    }
    else
    {
      v14->topWindow = _Keyval;
    }
    return 1;
  }
  return 1;
}
