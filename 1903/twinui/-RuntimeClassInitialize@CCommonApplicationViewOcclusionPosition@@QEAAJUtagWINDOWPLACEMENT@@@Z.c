/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z @ 0x18000A10C
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x180009F44 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(
        CCommonApplicationViewOcclusionPosition *this,
        tagWINDOWPLACEMENT *windowPlacement)
{
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  ARRANGEMENT_BASED_VIEW_STATE v6; // eax
  unsigned int v8; // ecx
  __int128 v9; // [rsp+10h] [rbp-60h]
  __int128 v10; // [rsp+20h] [rbp-50h]
  tagWINDOWPLACEMENT v11; // [rsp+40h] [rbp-30h]

  v11 = *windowPlacement;
  LODWORD(v9) = HIDWORD(*(_QWORD *)&windowPlacement->length);
  DWORD1(v9) = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&windowPlacement->length, 8));
  *((_QWORD *)&v9 + 1) = windowPlacement->ptMinPosition;
  *(_QWORD *)&v10 = *(_OWORD *)&windowPlacement->ptMinPosition.y >> 32;
  *((_QWORD *)&v10 + 1) = *(_QWORD *)&windowPlacement->rcNormalPosition.left;
  *(_OWORD *)&this->_windowInformation.flags = v9;
  *(_OWORD *)&this->_windowInformation.ptMaxPosition.x = v10;
  this->_rc = 0uLL;
  *(_QWORD *)&this->_windowInformation.rcNormalPosition.right = *(_OWORD *)&_mm_unpackhi_pd(
                                                                              (__m128d)v11.rcNormalPosition,
                                                                              (__m128d)v11.rcNormalPosition);
  this->_rcRestore = this->_windowInformation.rcNormalPosition;
  v3 = this->_windowInformation.showCmd - 1;
  if ( !v3 )
    goto LABEL_7;
  v4 = v3 - 1;
  if ( !v4 )
  {
LABEL_6:
    v6 = ABVS_MINIMIZED;
    goto LABEL_5;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v8 = v5 - 1;
    if ( v8 )
    {
      if ( v8 != 2 )
      {
        v6 = ABVS_INVALID;
        goto LABEL_5;
      }
      goto LABEL_6;
    }
LABEL_7:
    v6 = ABVS_RESTORE;
    goto LABEL_5;
  }
  v6 = ABVS_MAXIMIZED;
LABEL_5:
  this->_state = v6;
  this->_occlusionOptions = (this->_windowInformation.flags >> 1) & 1;
  return 0LL;
}
