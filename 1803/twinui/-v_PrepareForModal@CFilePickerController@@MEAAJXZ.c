/*
 * XREFs of ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x1802CADA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x1802AB700 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x1802B26F0 (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x1802C032C (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 */

__int64 __fastcall CFilePickerController::v_PrepareForModal(CFilePickerController *this)
{
  char *v1; // rdi
  HWND v3; // rsi
  struct CCrashDetector::CHandler *v4; // rax
  int started; // edi
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this - 48;
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48)) )
  {
    v3 = (HWND)*((_QWORD *)this + 64);
    v4 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
    {
      *((_QWORD *)v4 + 1) = v1;
      *(_QWORD *)v4 = off_180401060;
    }
    started = CCrashDetector::_StartMonitoringThreadOfWindow((_QWORD *)this + 50, v3, v4);
    if ( started < 0 )
    {
      v6 = 547LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
  }
  started = CPickerController::_InitializePLMNotificationComponents(this);
  if ( started < 0 )
  {
    v6 = 549LL;
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(CFilePickerController *))(*(_QWORD *)this + 248LL))(this);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    552LL,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
