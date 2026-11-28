/*
 * XREFs of ?_ProcessHoverEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x180236984
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fbd02fcca0fe2d5388acff310e286d95___::Run @ 0x1802355D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fbd02fcca0fe2d5388acff310e286d95___--Run.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_IsMouseOverOwnerWindow@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x180236084 (-_IsMouseOverOwnerWindow@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_SetThreadDpiAwarenessContext@StringFeedbackEngineInternal@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDPI_AWARENESS_CONTEXT__@@P6APEAU1@PEAU1@@Z$1?SetThreadDpiAwarenessContext@@YAPEAU1@0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180236BC8 (-_SetThreadDpiAwarenessContext@StringFeedbackEngineInternal@@CA-AV-$unique_any_t@V-$unique_stora.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineInternal::_ProcessHoverEvent(HWND *this, const struct tagPOINT *a2)
{
  char IsMouseOverOwnerWindow; // al
  const char *v5; // r9
  const char *v6; // r9
  DPI_AWARENESS_CONTEXT dpiContext[2]; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  dpiContext[1] = (DPI_AWARENESS_CONTEXT)-2LL;
  StringFeedbackEngineInternal::_SetThreadDpiAwarenessContext(dpiContext);
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  IsMouseOverOwnerWindow = StringFeedbackEngineInternal::_IsMouseOverOwnerWindow(
                             (StringFeedbackEngineInternal *)this,
                             a2);
  try
  {
    if ( IsMouseOverOwnerWindow )
    {
      if ( GetWindowRect(this[18], &Rect) )
        goto LABEL_6;
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1C2,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v5);
    }
    Rect = *(tagRECT *)(*(__int64 (__fastcall **)(HWND, _BYTE *, const struct tagPOINT *))(*(_QWORD *)this[17] + 8LL))(
                         this[17],
                         v9,
                         a2);
LABEL_6:
    (*(void (__fastcall **)(HWND, tagRECT *))(*(_QWORD *)this[16] + 8LL))(this[16], &Rect);
    if ( dpiContext[0] )
      SetThreadDpiAwarenessContext(dpiContext[0]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1CB,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v6);
  }
}
