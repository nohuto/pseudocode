/*
 * XREFs of ??0CaptureEngine@@QEAA@PEAUHSTRING__@@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023A130
 * Callers:
 *     ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180235CA0 (-_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Inte.c)
 * Callees:
 *     ?DuplicateHString@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@@Z @ 0x180238780 (-DuplicateHString@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJP.c)
 *     ?CreateUISearchContext@@YA?AV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@std@@XZ @ 0x18023B84C (-CreateUISearchContext@@YA-AV-$unique_ptr@$$CBVIUISearchContext@@U-$default_delete@$$CBVIUISearc.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CaptureEngine::CaptureEngine(__int64 a1, HSTRING a2, int a3)
{
  *(_QWORD *)a1 = &CaptureEngine::`vftable';
  CreateUISearchContext(a1 + 8);
  DuplicateHString((HSTRING *)(a1 + 16), a2);
  *(_DWORD *)(a1 + 24) = a3;
  return a1;
}
