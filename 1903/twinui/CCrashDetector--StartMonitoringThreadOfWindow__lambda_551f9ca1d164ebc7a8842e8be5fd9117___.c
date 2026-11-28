/*
 * XREFs of CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x1803A392C
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803A4C80 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CHandler@CCrashDetector@@QEAA@XZ @ 0x1801326A8 (--0CHandler@CCrashDetector@@QEAA@XZ.c)
 */

__int64 __fastcall CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___(
        CCrashDetector *hwndMonitor,
        FlowUIBase::InitializeUI::__l11::<lambda_551f9ca1d164ebc7a8842e8be5fd9117> *fn,
        CCrashDetector::CHandler_vtbl **a3)
{
  CCrashDetector::CHandler *v6; // rcx
  CCrashDetector::CHandler *v7; // rcx

  v6 = (CCrashDetector::CHandler *)operator new(0x10uLL, &std::nothrow);
  if ( v6 )
  {
    CCrashDetector::CHandler::CHandler(v6);
    v7->__vftable = (CCrashDetector::CHandler_vtbl *)CCrashDetector::CLambdaHandler__lambda_551f9ca1d164ebc7a8842e8be5fd9117___::_vftable_;
    v7[1].__vftable = *a3;
  }
  else
  {
    v7 = 0LL;
  }
  return CCrashDetector::_StartMonitoringThreadOfWindow(hwndMonitor, (HWND)fn, v7);
}
