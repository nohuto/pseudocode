/*
 * XREFs of ?_TrackPendingCallback@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStringFeedbackEngineInternal@Feedback@Internal@Windows@@P6AXPEAV1234@@Z$1?ReleasePendingCallback@234@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1234@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18021FB14
 * Callers:
 *     ?_MouseHook@StringFeedbackEngineInternal@Feedback@Internal@Windows@@CA_JH_K_J@Z @ 0x18021F010 (-_MouseHook@StringFeedbackEngineInternal@Feedback@Internal@Windows@@CA_JH_K_J@Z.c)
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18010CCC8 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 */

_QWORD *__fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::_TrackPendingCallback(
        __int64 a1,
        _QWORD *a2)
{
  void *v4; // rdx

  EnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 72));
  if ( ++*(_DWORD *)(a1 + 128) == 1 )
    wil::details::ResetEvent(*(wil::details **)(a1 + 64), v4);
  *a2 = a1;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 72));
  return a2;
}
