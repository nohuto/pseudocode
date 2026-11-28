/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHHOOK__@@@Z @ 0x1802383B0
 * Callers:
 *     ?_GetNextMessage@StringFeedbackEngineInternal@@AEAA_NPEAUtagMSG@@@Z @ 0x180236E44 (-_GetNextMessage@StringFeedbackEngineInternal@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180237010 (-_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Inte.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t>>::reset(
        wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (__cdecl*)(HHOOK__ *),&UnhookWindowsHookEx,wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t> > *this,
        HHOOK__ *ptr)
{
  HHOOK__ *m_ptr; // rsi
  DWORD LastError; // ebx

  m_ptr = this->m_ptr;
  if ( this->m_ptr )
  {
    LastError = GetLastError();
    UnhookWindowsHookEx(m_ptr);
    SetLastError(LastError);
  }
  this->m_ptr = ptr;
}
