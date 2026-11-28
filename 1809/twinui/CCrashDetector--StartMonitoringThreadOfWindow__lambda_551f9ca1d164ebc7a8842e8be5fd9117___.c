/*
 * XREFs of CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x180382CD4
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180384030 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CHandler@CCrashDetector@@QEAA@XZ @ 0x18011118C (--0CHandler@CCrashDetector@@QEAA@XZ.c)
 */

__int64 __fastcall CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___(
        _QWORD *pv,
        HWND hWnd,
        _QWORD *a3)
{
  CCrashDetector::CHandler *v6; // rcx
  struct CCrashDetector::CHandler *v7; // rcx

  v6 = (CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    CCrashDetector::CHandler::CHandler(v6);
    *(_QWORD *)v7 = off_180460DA8;
    *((_QWORD *)v7 + 1) = *a3;
  }
  else
  {
    v7 = 0LL;
  }
  return CCrashDetector::_StartMonitoringThreadOfWindow(pv, hWnd, v7);
}
