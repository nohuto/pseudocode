/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z @ 0x18000997C
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x1800097B4 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(
        CCommonApplicationViewOcclusionPosition *this,
        struct tagWINDOWPLACEMENT *a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // eax
  int v8; // ecx
  __int128 v9; // [rsp+10h] [rbp-60h]
  __int128 v10; // [rsp+20h] [rbp-50h]
  struct tagWINDOWPLACEMENT v11; // [rsp+40h] [rbp-30h]

  v11 = *a2;
  LODWORD(v9) = HIDWORD(*(_QWORD *)&a2->length);
  DWORD1(v9) = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&a2->length, 8));
  *((_QWORD *)&v9 + 1) = a2->ptMinPosition;
  *(_QWORD *)&v10 = *(_OWORD *)&a2->ptMinPosition.y >> 32;
  *((_QWORD *)&v10 + 1) = *(_QWORD *)&a2->rcNormalPosition.left;
  *(_OWORD *)((char *)this + 60) = v9;
  *(_OWORD *)((char *)this + 76) = v10;
  *((_OWORD *)this + 1) = 0uLL;
  *(_QWORD *)((char *)this + 92) = *(_OWORD *)&_mm_unpackhi_pd(
                                                 (__m128d)v11.rcNormalPosition,
                                                 (__m128d)v11.rcNormalPosition);
  *((_OWORD *)this + 2) = *(_OWORD *)((char *)this + 84);
  v3 = *((_DWORD *)this + 16) - 1;
  if ( !v3 )
    goto LABEL_7;
  v4 = v3 - 1;
  if ( !v4 )
  {
LABEL_6:
    v6 = 1;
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
        v6 = 0;
        goto LABEL_5;
      }
      goto LABEL_6;
    }
LABEL_7:
    v6 = 2;
    goto LABEL_5;
  }
  v6 = 3;
LABEL_5:
  *((_DWORD *)this + 12) = v6;
  *((_DWORD *)this + 14) = (*((_DWORD *)this + 15) >> 1) & 1;
  return 0LL;
}
