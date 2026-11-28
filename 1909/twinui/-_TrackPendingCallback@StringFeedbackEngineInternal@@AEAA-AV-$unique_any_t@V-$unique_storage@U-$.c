/*
 * XREFs of ?_TrackPendingCallback@StringFeedbackEngineInternal@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStringFeedbackEngineInternal@@P6AXPEAV1@@Z$1?ReleasePendingCallback@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180236FD4
 * Callers:
 *     ?_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z @ 0x180236200 (-_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z.c)
 *     ?_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180236504 (-_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV-$ComPtr@UIStringFeedbackItem@Feedb.c)
 *     ?_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z @ 0x18023663C (-_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z.c)
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18012F314 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 */

_QWORD *__fastcall StringFeedbackEngineInternal::_TrackPendingCallback(__int64 a1, _QWORD *a2)
{
  void *v4; // rdx

  EnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 104));
  if ( ++*(_DWORD *)(a1 + 152) == 1 )
    wil::details::ResetEvent(*(wil::details **)(a1 + 32), v4);
  *a2 = a1;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 104));
  return a2;
}
