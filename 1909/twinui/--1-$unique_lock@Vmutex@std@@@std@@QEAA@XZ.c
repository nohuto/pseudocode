/*
 * XREFs of ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1802349E8
 * Callers:
 *     _StringFeedbackEngineInternal::StartCapture_::_1_::dtor$0 @ 0x180235837 (_StringFeedbackEngineInternal--StartCapture_--_1_--dtor$0.c)
 *     _StringFeedbackEngineInternal::UpdateOwnerWindow_::_1_::dtor$0 @ 0x180235AA9 (_StringFeedbackEngineInternal--UpdateOwnerWindow_--_1_--dtor$0.c)
 *     _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$0 @ 0x180235FF6 (_StringFeedbackEngineInternal--_InitializeCapture_--_1_--dtor$0.c)
 *     _StringFeedbackEngineInternal::_ProcessClickEvent_::_1_::dtor$5 @ 0x180236941 (_StringFeedbackEngineInternal--_ProcessClickEvent_--_1_--dtor$5.c)
 *     _StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::dtor$4 @ 0x180237C07 (_StringFeedbackEngineExternal--AddCaptureProcessedEventHandler_--_1_--dtor$4.c)
 *     _StringFeedbackEngineExternal::AddCaptureProcessingEventHandler_::_1_::dtor$4 @ 0x180237D77 (_StringFeedbackEngineExternal--AddCaptureProcessingEventHandler_--_1_--dtor$4.c)
 *     _StringFeedbackEngineExternal::RemoveCaptureProcessedEventHandler_::_1_::dtor$0 @ 0x18023806D (_StringFeedbackEngineExternal--RemoveCaptureProcessedEventHandler_--_1_--dtor$0.c)
 *     _StringFeedbackEngineExternal::RemoveCaptureProcessingEventHandler_::_1_::dtor$0 @ 0x1802381AD (_StringFeedbackEngineExternal--RemoveCaptureProcessingEventHandler_--_1_--dtor$0.c)
 *     ?_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x18023946C (-_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z.c)
 *     _ShadingEngine::_Paint_::_1_::dtor$1 @ 0x1802397AB (_ShadingEngine--_Paint_--_1_--dtor$1.c)
 *     ?_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z @ 0x180239880 (-_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_lock<std::mutex>::~unique_lock<std::mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    LeaveCriticalSection(**(LPCRITICAL_SECTION **)a1);
}
