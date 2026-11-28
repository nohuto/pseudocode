/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHHOOK__@@@Z @ 0x18021FBB4
 * Callers:
 *     ?_GetNextMessage@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAA_NPEAUtagMSG@@@Z @ 0x18021E784 (-_GetNextMessage@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021E954 (-_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 *     ?_TerminateCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXXZ @ 0x18021F930 (-_TerminateCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,0,std::nullptr_t>>::reset(
        HHOOK *a1,
        HHOOK a2)
{
  HHOOK v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    UnhookWindowsHookEx(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
