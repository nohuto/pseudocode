/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z @ 0x180042674
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x180042484 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(
        CCommonApplicationViewOcclusionPosition *this,
        struct tagWINDOWPLACEMENT *a2)
{
  __int128 v3; // xmm0
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  int v9; // ecx
  __int128 v10; // [rsp+0h] [rbp-60h]
  __int128 v11; // [rsp+10h] [rbp-50h]
  struct tagWINDOWPLACEMENT v12; // [rsp+30h] [rbp-30h]

  v12 = *a2;
  DWORD1(v10) = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&a2->length, 8));
  LODWORD(v10) = HIDWORD(*(_QWORD *)&a2->length);
  *((_QWORD *)&v10 + 1) = a2->ptMinPosition;
  *((_QWORD *)&v11 + 1) = *(_QWORD *)&a2->rcNormalPosition.left;
  *(_QWORD *)&v11 = *(_OWORD *)&a2->ptMinPosition.y >> 32;
  *(_OWORD *)((char *)this + 60) = v10;
  *(_OWORD *)((char *)this + 76) = v11;
  *(_QWORD *)((char *)this + 92) = *(_OWORD *)&_mm_unpackhi_pd(
                                                 (__m128d)v12.rcNormalPosition,
                                                 (__m128d)v12.rcNormalPosition);
  v3 = *(_OWORD *)((char *)this + 84);
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = v3;
  v4 = *((_DWORD *)this + 16) - 1;
  if ( !v4 )
    goto LABEL_6;
  v5 = v4 - 1;
  if ( !v5 )
  {
LABEL_7:
    v7 = 1;
    goto LABEL_5;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v9 = v6 - 1;
    if ( v9 )
    {
      if ( v9 != 2 )
      {
        v7 = 0;
        goto LABEL_5;
      }
      goto LABEL_7;
    }
LABEL_6:
    v7 = 2;
    goto LABEL_5;
  }
  v7 = 3;
LABEL_5:
  *((_DWORD *)this + 12) = v7;
  *((_DWORD *)this + 14) = (*((_DWORD *)this + 15) >> 1) & 1;
  return 0LL;
}
