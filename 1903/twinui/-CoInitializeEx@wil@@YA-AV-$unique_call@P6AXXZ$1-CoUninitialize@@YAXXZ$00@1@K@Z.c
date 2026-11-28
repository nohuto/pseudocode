/*
 * XREFs of ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z @ 0x1802364A8
 * Callers:
 *     ?_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180237E30 (-_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Wi.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

wil::unique_call<void (__cdecl*)(void),&CoUninitialize,1> *__fastcall wil::CoInitializeEx(
        wil::unique_call<void (__cdecl*)(void),&CoUninitialize,1> *result,
        unsigned int coinitFlags)
{
  int v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CoInitializeEx(0LL, 0);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x1091u, "internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h", v3);
    __debugbreak();
  }
  result->m_call = 1;
  return result;
}
