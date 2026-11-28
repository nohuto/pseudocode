/*
 * XREFs of ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x1803D7664
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x18019A6B8 (-_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA-AUtagRECT@@AEBU2@W4Placement@Popups@UI.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_PLACEMENT@@0@Z @ 0x1803D731C (-CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_P.c)
 *     ?HorizontallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x1803D749C (-HorizontallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x1803D755C (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x1803D7A08 (-ShiftRectIntoContainer@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?VerticallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x1803D7AC8 (-VerticallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 */

__int64 __fastcall Windows::UI::Immersive::QueryRelativePosition(
        __int64 a1,
        tagRECT *a2,
        unsigned __int64 *a3,
        struct tagRECT *a4,
        unsigned int a5,
        unsigned int *a6)
{
  tagRECT v7; // xmm0
  unsigned int v8; // esi
  unsigned int v10; // r15d
  LONG v12; // r9d
  unsigned __int64 v13; // rdx
  LONG v14; // eax
  struct tagRECT *v15; // rax
  char v16; // dl
  char v17; // r13
  unsigned int v18; // edi
  unsigned int v19; // r12d
  BOOL v20; // eax
  int v21; // ecx
  char v22; // di
  const struct tagRECT *v23; // r9
  int v24; // r8d
  int v25; // edx
  const struct tagRECT *v26; // r9
  LPRECT v27; // rax
  LONG top; // r8d
  const struct tagRECT *v29; // r9
  struct tagRECT v30; // xmm0
  unsigned int *v31; // rax
  char v33; // [rsp+30h] [rbp-59h]
  char v34; // [rsp+31h] [rbp-58h]
  struct tagRECT v35; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v36; // [rsp+48h] [rbp-41h]
  int pvParam; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v38[2]; // [rsp+58h] [rbp-31h] BYREF
  unsigned int *v39; // [rsp+68h] [rbp-21h]
  tagRECT v40; // [rsp+70h] [rbp-19h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-9h] BYREF

  v7 = *a2;
  v8 = 1;
  v39 = a6;
  v10 = 1;
  if ( a5 )
    v10 = a5;
  rc = v7;
  InflateRect(&rc, -5, -5);
  v12 = *a3;
  v36 = *a3;
  v13 = HIDWORD(v36);
  v14 = HIDWORD(v36);
  if ( (int)v36 > rc.right - rc.left )
    v12 = rc.right - rc.left;
  LODWORD(v36) = v12;
  if ( (int)v13 > rc.bottom - rc.top )
    v14 = rc.bottom - rc.top;
  HIDWORD(v36) = v14;
  v38[0] = HIDWORD(v36);
  v40.right = 0;
  v40.bottom = v14;
  v35 = *a4;
  v40.right = v12;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)&v40.left = 0LL;
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v35.left, &v40, v10, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v38,
                              &v35,
                              &v40,
                              (const struct tagRECT *)v10,
                              &rc);
    goto LABEL_46;
  }
  v16 = 0;
  v17 = 0;
  v33 = 0;
  v18 = 1;
  v19 = 4;
  switch ( v10 )
  {
    case 1u:
      v18 = 2;
      goto LABEL_17;
    case 2u:
LABEL_17:
      v16 = 1;
      v33 = 1;
      goto LABEL_18;
    case 3u:
      v18 = 4;
      break;
    case 4u:
      v18 = 3;
      break;
    default:
      goto LABEL_18;
  }
  v17 = 1;
LABEL_18:
  v34 = v16;
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v35.left, &v40, v18, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v38,
                              &v35,
                              &v40,
                              (const struct tagRECT *)v18,
                              &rc);
    v10 = v18;
    goto LABEL_46;
  }
  if ( v10 - 3 <= 1 )
  {
    v19 = 1;
    v22 = 1;
  }
  else
  {
    pvParam = 1;
    v20 = SystemParametersInfoW(0x1Bu, 0, &pvParam, 0);
    v21 = pvParam;
    v22 = v33;
    if ( !v20 )
      v21 = 1;
    if ( !v21 )
    {
      v19 = 3;
      v17 = 1;
    }
  }
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v35.left, &v40, v19, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v38,
                              &v35,
                              &v40,
                              (const struct tagRECT *)v19,
                              &rc);
    v10 = v19;
    goto LABEL_46;
  }
  if ( v22 )
  {
    if ( v34 )
      v8 = (v17 != 0) + 3;
    else
      v8 = 2;
  }
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v35.left, &v40, v8, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v38,
                              &v35,
                              &v40,
                              (const struct tagRECT *)v8,
                              &rc);
    v10 = v8;
    goto LABEL_46;
  }
  switch ( v10 )
  {
    case 1u:
      top = rc.top;
      goto LABEL_43;
    case 2u:
      top = rc.bottom + _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v40, 4)) - LODWORD(v38[0]);
LABEL_43:
      OffsetRect(&v40, 0, top);
      *(tagRECT *)a1 = v40;
      v27 = Windows::UI::Immersive::HorizontallyCenterRect(
              &v40,
              &v35,
              (const struct Windows::UI::Immersive::CConstraint *)a1,
              v29);
      goto LABEL_44;
    case 3u:
      v24 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v40, 4));
      v25 = rc.left - _mm_cvtsi128_si32((__m128i)v40);
      goto LABEL_39;
    case 4u:
      v24 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v40, 4));
      v25 = rc.right - v36;
LABEL_39:
      OffsetRect(&v40, v25, v24);
      *(tagRECT *)a1 = v40;
      v27 = Windows::UI::Immersive::VerticallyCenterRect(
              &v40,
              &v35,
              (const struct Windows::UI::Immersive::CConstraint *)a1,
              v26);
LABEL_44:
      *(tagRECT *)a1 = *v27;
      break;
  }
  v15 = Windows::UI::Immersive::ShiftRectIntoContainer(
          (Windows::UI::Immersive *)&v35,
          &rc,
          (const struct Windows::UI::Immersive::CConstraint *)a1,
          v23);
LABEL_46:
  v30 = *v15;
  v31 = v39;
  *(struct tagRECT *)a1 = v30;
  if ( v31 )
    *v31 = v10;
  return a1;
}
