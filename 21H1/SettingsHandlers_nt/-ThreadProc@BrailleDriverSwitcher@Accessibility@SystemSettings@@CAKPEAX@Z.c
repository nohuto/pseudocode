/*
 * XREFs of ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x18007EE20
 * Callers:
 *     <none>
 * Callees:
 *     std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0 @ 0x18007EF38 (std--unique_ptr__anonymous_namespace_--ThreadParams_std--default_delete__anonymous__ea_18007EF38.c)
 *     ?SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007F238 (-SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV-$basic_str.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180234CD4 (-_Xbad_function_call@std@@YAXXZ.c)
 *     atexit @ 0x1802357F8 (atexit.c)
 *     _Init_thread_footer @ 0x180239464 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802394D4 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc(_QWORD *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+50h] [rbp+18h]

  try
  {
    if ( dword_1803A2A10 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1803A2A10);
      if ( dword_1803A2A10 == -1 )
      {
        InitializeCriticalSectionEx(&stru_1803A2A18, 0, 0);
        atexit(SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc_::_3_::_dynamic_atexit_destructor_for__theadProcLock__);
        Init_thread_footer(&dword_1803A2A10);
      }
    }
    EnterCriticalSection(&stru_1803A2A18);
    v10 = &stru_1803A2A18;
    v9 = a1;
    v2 = SystemSettings::Accessibility::NarratorAdminFlowUtils::SetBrailleDisplayDriver(a1);
    v3 = a1[4];
    v8 = v2;
    v4 = *(_QWORD *)(v3 + 24);
    if ( !v4 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 16LL))(v4, &v8);
    std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0(&v9);
    LeaveCriticalSection(&stru_1803A2A18);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x36,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailledriverswitcher.cpp",
                           v5);
  }
  return result;
}
