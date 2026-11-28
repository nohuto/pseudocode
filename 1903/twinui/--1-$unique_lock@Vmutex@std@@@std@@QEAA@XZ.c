/*
 * XREFs of ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180235D58
 * Callers:
 *     _StringFeedbackEngineInternal::StartCapture_::_1_::dtor$0 @ 0x180236BA7 (_StringFeedbackEngineInternal--StartCapture_--_1_--dtor$0.c)
 *     _StringFeedbackEngineInternal::UpdateOwnerWindow_::_1_::dtor$0 @ 0x180236E19 (_StringFeedbackEngineInternal--UpdateOwnerWindow_--_1_--dtor$0.c)
 *     _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$0 @ 0x180237366 (_StringFeedbackEngineInternal--_InitializeCapture_--_1_--dtor$0.c)
 *     _StringFeedbackEngineInternal::_ProcessClickEvent_::_1_::dtor$5 @ 0x180237CB1 (_StringFeedbackEngineInternal--_ProcessClickEvent_--_1_--dtor$5.c)
 *     _StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::dtor$4 @ 0x180238F77 (_StringFeedbackEngineExternal--AddCaptureProcessedEventHandler_--_1_--dtor$4.c)
 *     _StringFeedbackEngineExternal::AddCaptureProcessingEventHandler_::_1_::dtor$4 @ 0x1802390E7 (_StringFeedbackEngineExternal--AddCaptureProcessingEventHandler_--_1_--dtor$4.c)
 *     _StringFeedbackEngineExternal::RemoveCaptureProcessedEventHandler_::_1_::dtor$0 @ 0x1802393DD (_StringFeedbackEngineExternal--RemoveCaptureProcessedEventHandler_--_1_--dtor$0.c)
 *     _StringFeedbackEngineExternal::RemoveCaptureProcessingEventHandler_::_1_::dtor$0 @ 0x18023951D (_StringFeedbackEngineExternal--RemoveCaptureProcessingEventHandler_--_1_--dtor$0.c)
 *     ?_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x18023A7DC (-_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z.c)
 *     _ShadingEngine::_Paint_::_1_::dtor$1 @ 0x18023AB1B (_ShadingEngine--_Paint_--_1_--dtor$1.c)
 *     ?_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z @ 0x18023ABF0 (-_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_lock<std::mutex>::~unique_lock<std::mutex>(std::unique_lock<std::mutex> *this)
{
  if ( this->_Owns )
    LeaveCriticalSection((LPCRITICAL_SECTION)this->_Pmtx->_Mtx);
}
