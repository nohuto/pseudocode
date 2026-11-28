/*
 * XREFs of ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180034FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018B50 (-_Xbad_function_call@std@@YAXXZ.c)
 *     atexit @ 0x180019678 (atexit.c)
 *     _Init_thread_footer @ 0x180019744 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800197B4 (_Init_thread_header.c)
 *     ?SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035220 (-SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV-$basic_str.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc(_QWORD *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+48h] [rbp+10h]
  _QWORD *v11; // [rsp+50h] [rbp+18h]

  try
  {
    if ( dword_1803EE430 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1803EE430);
      if ( dword_1803EE430 == -1 )
      {
        InitializeCriticalSectionEx(&stru_1803EE438, 0, 0);
        atexit(SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc_::_3_::_dynamic_atexit_destructor_for__theadProcLock__);
        Init_thread_footer(&dword_1803EE430);
      }
    }
    EnterCriticalSection(&stru_1803EE438);
    v10 = &stru_1803EE438;
    v11 = a1;
    v2 = SystemSettings::Accessibility::NarratorAdminFlowUtils::SetBrailleDisplayDriver(a1);
    v3 = a1[4];
    v9 = v2;
    v4 = *(_QWORD *)(v3 + 24);
    if ( !v4 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 16LL))(v4, &v9);
    if ( a1 )
    {
      v5 = (std::_Ref_count_base *)a1[5];
      if ( v5 )
        std::_Ref_count_base::_Decref(v5);
      std::wstring::~wstring((void **)a1);
      operator delete(a1);
    }
    LeaveCriticalSection(&stru_1803EE438);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x36,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille"
                                         "driverswitcher.cpp",
                           v6);
  }
  return result;
}
