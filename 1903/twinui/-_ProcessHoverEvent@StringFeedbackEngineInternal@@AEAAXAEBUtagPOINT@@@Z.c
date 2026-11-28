/*
 * XREFs of ?_ProcessHoverEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x180237CF4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fbd02fcca0fe2d5388acff310e286d95___::Run @ 0x180236940 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fbd02fcca0fe2d5388acff310e286d95___--Run.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_IsMouseOverOwnerWindow@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x1802373F4 (-_IsMouseOverOwnerWindow@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_SetThreadDpiAwarenessContext@StringFeedbackEngineInternal@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDPI_AWARENESS_CONTEXT__@@P6APEAU1@PEAU1@@Z$1?SetThreadDpiAwarenessContext@@YAPEAU1@0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180237F38 (-_SetThreadDpiAwarenessContext@StringFeedbackEngineInternal@@CA-AV-$unique_any_t@V-$unique_stora.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineInternal::_ProcessHoverEvent(
        StringFeedbackEngineInternal *this,
        const tagPOINT *coordinates)
{
  char IsMouseOverOwnerWindow; // al
  const char *v5; // r9
  const char *v6; // r9
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ * (__cdecl*)(DPI_AWARENESS_CONTEXT__ *),&SetThreadDpiAwarenessContext,wistd::integral_constant<unsigned __int64,0>,DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ *,0,std::nullptr_t> > > dpiContext; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h]
  tagRECT hoverRectangle; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v8 = -2LL;
  StringFeedbackEngineInternal::_SetThreadDpiAwarenessContext(&dpiContext);
  *(_QWORD *)&hoverRectangle.left = 0LL;
  *(_QWORD *)&hoverRectangle.right = 0LL;
  IsMouseOverOwnerWindow = StringFeedbackEngineInternal::_IsMouseOverOwnerWindow(this, coordinates);
  try
  {
    if ( IsMouseOverOwnerWindow )
    {
      if ( GetWindowRect(this->m_ownerWindowHandle, &hoverRectangle) )
        goto LABEL_6;
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        0x1C2u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v5);
    }
    hoverRectangle = *this->m_captureEngine._Myptr->GetBoundingRectangleFromPoint(
                        this->m_captureEngine._Myptr,
                        v10,
                        coordinates);
LABEL_6:
    this->m_shadingEngine._Myptr->DrawHoverRectangle(this->m_shadingEngine._Myptr, &hoverRectangle);
    if ( dpiContext.m_ptr )
      SetThreadDpiAwarenessContext(dpiContext.m_ptr);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x1CBu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v6);
  }
}
