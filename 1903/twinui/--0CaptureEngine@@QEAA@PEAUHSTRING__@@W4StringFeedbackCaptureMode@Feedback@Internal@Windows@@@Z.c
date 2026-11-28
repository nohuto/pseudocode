/*
 * XREFs of ??0CaptureEngine@@QEAA@PEAUHSTRING__@@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023B4A0
 * Callers:
 *     ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180237010 (-_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Inte.c)
 * Callees:
 *     ?DuplicateHString@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@@Z @ 0x180239AF0 (-DuplicateHString@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJP.c)
 *     ?CreateUISearchContext@@YA?AV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@std@@XZ @ 0x18023CBBC (-CreateUISearchContext@@YA-AV-$unique_ptr@$$CBVIUISearchContext@@U-$default_delete@$$CBVIUISearc.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CaptureEngine::CaptureEngine(
        CaptureEngine *this,
        HSTRING screenshotFilePath,
        Windows::Internal::Feedback::StringFeedbackCaptureMode captureMode)
{
  this->__vftable = (CaptureEngine_vtbl *)CaptureEngine::`vftable';
  CreateUISearchContext(&this->m_searchContext);
  DuplicateHString(&this->m_screenshotFilePath, screenshotFilePath);
  this->m_captureMode = captureMode;
}
