/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z @ 0x18000E1DC
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x18000E0E0 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 * Callees:
 *     ?s_GetStateFromShowCommand@CCommonApplicationViewOcclusionPositionImpl@@KA?AW4ARRANGEMENT_BASED_VIEW_STATE@@I@Z @ 0x18000E2C0 (-s_GetStateFromShowCommand@CCommonApplicationViewOcclusionPositionImpl@@KA-AW4ARRANGEMENT_BASED_.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(
        CCommonApplicationViewOcclusionPosition *this,
        tagWINDOWPLACEMENT *windowPlacement)
{
  tagRECT rcNormalPosition; // xmm1
  ARRANGEMENT_BASED_VIEW_STATE StateFromShowCommand; // eax
  _DWORD *v4; // r8
  __int128 v6; // [rsp+30h] [rbp-9h]
  __int128 v7; // [rsp+40h] [rbp+7h]
  tagWINDOWPLACEMENT v8; // [rsp+60h] [rbp+27h]

  v8 = *windowPlacement;
  LODWORD(v6) = HIDWORD(*(_QWORD *)&windowPlacement->length);
  *((_QWORD *)&v6 + 1) = windowPlacement->ptMinPosition;
  DWORD1(v6) = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&windowPlacement->length, 8));
  *(_QWORD *)&v7 = *(_OWORD *)&windowPlacement->ptMinPosition.y >> 32;
  *((_QWORD *)&v7 + 1) = *(_QWORD *)&windowPlacement->rcNormalPosition.left;
  *(_OWORD *)&this->_windowInformation.flags = v6;
  *(_OWORD *)&this->_windowInformation.ptMaxPosition.x = v7;
  *(_QWORD *)&this->_windowInformation.rcNormalPosition.right = *(_OWORD *)&_mm_unpackhi_pd(
                                                                              (__m128d)v8.rcNormalPosition,
                                                                              (__m128d)v8.rcNormalPosition);
  rcNormalPosition = this->_windowInformation.rcNormalPosition;
  this->_rc = 0uLL;
  this->_rcRestore = rcNormalPosition;
  StateFromShowCommand = CCommonApplicationViewOcclusionPositionImpl::s_GetStateFromShowCommand(this->_windowInformation.showCmd);
  v4[12] = StateFromShowCommand;
  v4[14] = (v4[15] >> 1) & 1;
  return 0LL;
}
