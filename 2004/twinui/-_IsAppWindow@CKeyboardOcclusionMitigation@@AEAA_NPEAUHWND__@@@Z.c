/*
 * XREFs of ?_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800B0CB0
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800684BC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800B6798 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 */

bool __fastcall CKeyboardOcclusionMitigation::_IsAppWindow(CKeyboardOcclusionMitigation *this, HWND a2)
{
  HWND ModernAppWindow; // rbx
  UINT WindowClassW; // eax
  unsigned __int64 v5; // rax
  WCHAR ptszClassName[264]; // [rsp+30h] [rbp-228h] BYREF

  ModernAppWindow = (HWND)GetModernAppWindow(a2);
  memset_0(ptszClassName, 0, 0x208uLL);
  WindowClassW = RealGetWindowClassW(ModernAppWindow, ptszClassName, 0x103u);
  if ( WindowClassW - 1 > 0x102 )
    return 0;
  v5 = WindowClassW;
  if ( v5 >= 260 )
    _report_rangecheckfailure();
  ptszClassName[v5] = 0;
  return CompareStringW(0x7Fu, 0, ptszClassName, -1, L"Windows.UI.Core.AppWindow", -1) == 2;
}
