/*
 * XREFs of ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180354000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x180332B34 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x18033A090 (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x1803484A0 (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 */

__int64 __fastcall CFilePickerController::v_PrepareForModal(CFilePickerController *this)
{
  char *v1; // rdi
  HWND v3; // rsi
  struct CCrashDetector::CHandler *v4; // rax
  HRESULT started; // edi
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
      *(_QWORD *)v4 = off_18047B898;
    }
    started = CCrashDetector::_StartMonitoringThreadOfWindow((char *)this + 400, v3, v4);
    if ( started < 0 )
    {
      v6 = 545LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
  }
  started = CPickerController::_InitializePLMNotificationComponents(this);
  if ( started < 0 )
  {
    v6 = 547LL;
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(CFilePickerController *))(*(_QWORD *)this + 248LL))(this);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x226,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
