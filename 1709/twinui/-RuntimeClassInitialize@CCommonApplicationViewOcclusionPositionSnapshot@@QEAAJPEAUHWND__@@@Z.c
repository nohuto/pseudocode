/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPositionSnapshot@@QEAAJPEAUHWND__@@@Z @ 0x18000DFF4
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPositionSnapshot@@UIOcclusionBasedApplicationViewPosition@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAPEAUHWND__@@@Z @ 0x18000DEF8 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPositionSnapshot@@UIOcclusionBasedApplicati.c)
 * Callees:
 *     ?s_GetStateFromShowCommand@CCommonApplicationViewOcclusionPositionImpl@@KA?AW4ARRANGEMENT_BASED_VIEW_STATE@@I@Z @ 0x18000E2C0 (-s_GetStateFromShowCommand@CCommonApplicationViewOcclusionPositionImpl@@KA-AW4ARRANGEMENT_BASED_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall CCommonApplicationViewOcclusionPositionSnapshot::RuntimeClassInitialize(
        CCommonApplicationViewOcclusionPositionSnapshot *this,
        HWND hwnd)
{
  tagRECT rcNormalPosition; // xmm2
  tagRECT v5; // xmm0
  HRESULT result; // eax
  unsigned int v7; // edx
  int WindowAttribute; // eax
  int v9; // edi
  tagRECT v10; // xmm0
  __int128 v11; // [rsp+30h] [rbp-9h]
  Geometry::CRect rcFrame; // [rsp+48h] [rbp+Fh] BYREF
  tagWINDOWPLACEMENT windowPlacement; // [rsp+58h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+98h] [rbp+5Fh]

  if ( !GetWindowPlacement(hwnd, &windowPlacement) )
  {
    v7 = 81;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v7,
             "internal\\onecoreuapshell\\private\\inc\\applicationviewpositionhwndhelpers.h");
  }
  rcNormalPosition = windowPlacement.rcNormalPosition;
  v11 = *(_OWORD *)&windowPlacement.ptMaxPosition.x;
  *(_OWORD *)&this->_windowInformation.flags = *(_OWORD *)&windowPlacement.flags;
  *(_OWORD *)&this->_windowInformation.ptMaxPosition.x = v11;
  *(_QWORD *)&this->_windowInformation.rcNormalPosition.right = *(_OWORD *)&_mm_unpackhi_pd(
                                                                              (__m128d)rcNormalPosition,
                                                                              (__m128d)rcNormalPosition);
  if ( !(unsigned int)IsWindowArranged(hwnd) )
  {
    this->_state = CCommonApplicationViewOcclusionPositionImpl::s_GetStateFromShowCommand(this->_windowInformation.showCmd);
    if ( GetWindowRect(hwnd, &this->_rc) )
    {
LABEL_4:
      v5 = this->_windowInformation.rcNormalPosition;
      this->_occlusionOptions = (this->_windowInformation.flags >> 1) & 1;
      result = 0;
      this->_rcRestore = v5;
      return result;
    }
    v7 = 99;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v7,
             "internal\\onecoreuapshell\\private\\inc\\applicationviewpositionhwndhelpers.h");
  }
  this->_state = ABVS_SNAPPED;
  rcFrame = 0LL;
  WindowAttribute = DwmGetWindowAttribute(hwnd, 9u, &rcFrame, 0x10u);
  v9 = WindowAttribute;
  if ( WindowAttribute >= 0 )
  {
    v10 = rcFrame.tagRECT;
    this->_snapOptions = 3;
    this->_rc = v10;
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5Bu,
    "internal\\onecoreuapshell\\private\\inc\\applicationviewpositionhwndhelpers.h",
    WindowAttribute);
  return v9;
}
