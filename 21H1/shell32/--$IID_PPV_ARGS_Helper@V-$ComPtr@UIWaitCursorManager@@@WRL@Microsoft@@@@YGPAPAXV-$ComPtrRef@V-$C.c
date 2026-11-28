/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69A39E17
 * Callers:
 *     ??1CDesktopBrowser@@IAE@XZ @ 0x69978DD1 (--1CDesktopBrowser@@IAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ @ 0x699686D7 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ.c)
 */

CWaitCursorManager **__stdcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IWaitCursorManager>>(CWaitCursorManager **a1)
{
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(a1);
  return a1;
}
