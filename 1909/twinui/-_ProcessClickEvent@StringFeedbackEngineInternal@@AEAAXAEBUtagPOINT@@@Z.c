/*
 * XREFs of ?_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x1802367B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e85be996dbcbc6d20a9858d846a4d573___::Run @ 0x1802355B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e85be996dbcbc6d20a9858d846a4d573___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x1800B1CC0 (-_Throw_C_error@std@@YAXH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155BDC (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 *     ?_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180236504 (-_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV-$ComPtr@UIStringFeedbackItem@Feedb.c)
 *     ?_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z @ 0x18023663C (-_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z.c)
 *     ?_SetThreadDpiAwarenessContext@StringFeedbackEngineInternal@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDPI_AWARENESS_CONTEXT__@@P6APEAU1@PEAU1@@Z$1?SetThreadDpiAwarenessContext@@YAPEAU1@0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180236BC8 (-_SetThreadDpiAwarenessContext@StringFeedbackEngineInternal@@CA-AV-$unique_any_t@V-$unique_stora.c)
 *     ?_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x180236C90 (-_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180236CE8 (-_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall StringFeedbackEngineInternal::_ProcessClickEvent(PCONDITION_VARIABLE *this, const struct tagPOINT *a2)
{
  bool ShouldIgnoreClick; // al
  __int64 *v5; // rax
  PCRITICAL_SECTION *v6; // rdi
  const char *v7; // r9
  DPI_AWARENESS_CONTEXT dpiContext[2]; // [rsp+20h] [rbp-28h] BYREF
  StringFeedbackEngineInternal *v9; // [rsp+30h] [rbp-18h]
  char v10; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  dpiContext[1] = (DPI_AWARENESS_CONTEXT)-2LL;
  StringFeedbackEngineInternal::_SetThreadDpiAwarenessContext(dpiContext);
  v13 = 0LL;
  ShouldIgnoreClick = StringFeedbackEngineInternal::_ShouldIgnoreClick((StringFeedbackEngineInternal *)this, a2);
  try
  {
    if ( !ShouldIgnoreClick )
    {
      v9 = (StringFeedbackEngineInternal *)this;
      v10 = 1;
      StringFeedbackEngineInternal::_NotifyCaptureProcessing((StringFeedbackEngineInternal *)this, 1);
      v5 = (__int64 *)(*((__int64 (__fastcall **)(PCONDITION_VARIABLE, __int64 *, const struct tagPOINT *))this[17]->Ptr
                       + 2))(
                        this[17],
                        &v12,
                        a2);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(&v13, v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      StringFeedbackEngineInternal::_NotifyCaptureProcessing((StringFeedbackEngineInternal *)this, 0);
      if ( v13 )
      {
        v12 = v13;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
        StringFeedbackEngineInternal::_NotifyCaptureProcessed((__int64)this, &v12);
        v6 = (PCRITICAL_SECTION *)(this + 13);
        v9 = (StringFeedbackEngineInternal *)(this + 13);
        EnterCriticalSection((LPCRITICAL_SECTION)this[13]);
        v10 = 1;
        StringFeedbackEngineInternal::_ShutdownCapture((StringFeedbackEngineInternal *)this);
        while ( *((_DWORD *)this + 31) != 2 )
        {
          if ( !SleepConditionVariableCS(this[14], *v6, 0xFFFFFFFF) )
            std::_Throw_C_error(4);
        }
        LeaveCriticalSection(*v6);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( dpiContext[0] )
      SetThreadDpiAwarenessContext(dpiContext[0]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1F1,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v7);
  }
}
