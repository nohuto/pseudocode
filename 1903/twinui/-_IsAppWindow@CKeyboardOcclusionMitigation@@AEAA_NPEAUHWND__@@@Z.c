/*
 * XREFs of ?_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1802A5750
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18002850C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800AE498 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

bool __fastcall CKeyboardOcclusionMitigation::_IsAppWindow(CKeyboardOcclusionMitigation *this, HWND__ *hwnd)
{
  HWND ModernAppWindow; // rbx
  UINT WindowClassW; // eax
  unsigned __int64 v4; // rax
  WCHAR wzRealClassName[264]; // [rsp+30h] [rbp-228h] BYREF

  ModernAppWindow = (HWND)GetModernAppWindow(hwnd);
  memset_0(wzRealClassName, 0, 0x208uLL);
  WindowClassW = RealGetWindowClassW(ModernAppWindow, wzRealClassName, 0x103u);
  if ( WindowClassW - 1 > 0x102 )
    return 0;
  v4 = WindowClassW;
  if ( v4 >= 260 )
    _report_rangecheckfailure();
  wzRealClassName[v4] = 0;
  return CompareStringW(0x7Fu, 0, wzRealClassName, -1, L"Windows.UI.Core.AppWindow", -1) == 2;
}
