/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewArrangePositionSnapshot@@QEAAJPEAUHWND__@@@Z @ 0x18015CB78
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationViewArrangePosition@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewArrangePosition@@AEAPEAUHWND__@@@Z @ 0x1803E1C20 (--$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationViewArrangePos.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall CCommonApplicationViewArrangePositionSnapshot::RuntimeClassInitialize(
        CCommonApplicationViewArrangePositionSnapshot *this,
        HWND hwnd)
{
  ARRANGEMENT_BASED_VIEW_STATE v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !GetWindowRect(hwnd, &this->_rc) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x27u,
             "internal\\onecoreuapshell\\private\\inc\\applicationviewpositionhwndhelpers.h");
  if ( IsZoomed(hwnd) )
    v5 = ABVS_MAXIMIZED;
  else
    v5 = 2 - IsIconic(hwnd);
  this->_state = v5;
  return 0;
}
