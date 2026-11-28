/*
 * XREFs of _lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator() @ 0x18009E580
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_9f0fe283dc04705d5db8f0bd7794bdf8_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x18009E560 (--$LambdaEnumWindowsProc@V_lambda_9f0fe283dc04705d5db8f0bd7794bdf8_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18006D340 (-IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_0ae0a8df355d58ae2eb95fe32f873786___ @ 0x18009E800 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_0ae0a8df355d58ae2eb95fe32f8.c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x18009EA90 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18009F748 (-lower_bound@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
char __fastcall lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rcx
  char v8; // bl
  __int64 v9; // rcx
  __int64 v10; // rsi
  _QWORD *v11; // rbx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  _QWORD v16[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v18; // [rsp+88h] [rbp+10h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v18 = a2;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 800) + 80LL))(*(_QWORD *)(*a1 + 800), a2) )
    return 1;
  v4 = v18;
  v5 = *a1;
  v20 = 0LL;
  v6 = *(_QWORD *)(v5 + 808);
  if ( v6 )
  {
    v7 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v4, &v20) >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 88LL))(v20, &v19);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1D4,
          (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          (const char *)(unsigned int)v12);
      }
      else if ( !(_DWORD)v19 )
      {
        v8 = 1;
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        goto LABEL_9;
      }
      v8 = 0;
      goto LABEL_19;
    }
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 800) + 72LL))(*(_QWORD *)(v5 + 800), v4);
  v9 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
LABEL_9:
  if ( v8
    || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 800) + 136LL))(
         *(_QWORD *)(*a1 + 800),
         v18)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 800) + 168LL))(
         *(_QWORD *)(*a1 + 800),
         v18)
    || CGlobalRudeWindowManager::IsUsingPositioner(*a1, v18, 5) )
  {
    return 1;
  }
  v10 = *a1;
  v11 = (_QWORD *)(*a1 + 656);
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::lower_bound(
    v11,
    &v19,
    &v18);
  if ( v19 != *v11 )
  {
    v16[0] = a1[1];
    v16[1] = &v18;
    v16[2] = v10;
    CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_0ae0a8df355d58ae2eb95fe32f873786___(
      v10,
      a1[2],
      v18,
      *(_QWORD *)a1[3],
      v16);
    return 1;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v10 + 800) + 64LL))(
          *(_QWORD *)(v10 + 800),
          v18)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 800) + 144LL))(
         *(_QWORD *)(*a1 + 800),
         v18) )
  {
    return 1;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*a1 + 800) + 112LL))(
          *(_QWORD *)(*a1 + 800),
          v18,
          0LL);
  v19 = v13;
  if ( !v13 )
    return 1;
  v14 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](a1[1], &v19);
  v15 = v14;
  if ( !*(_DWORD *)(v14 + 16) )
  {
    if ( *(_QWORD *)v14 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 800) + 32LL))(
              *(_QWORD *)(*a1 + 800),
              v18) )
        *(_DWORD *)(v15 + 16) = 2;
    }
    else
    {
      *(_QWORD *)v14 = v18;
    }
    return 1;
  }
  return 1;
}
