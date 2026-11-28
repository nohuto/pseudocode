/*
 * XREFs of ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x180443954
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x180207114 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CA-AUtagRECT@@AEBU2@W4Placement@Popups@UI@W.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_PLACEMENT@@0@Z @ 0x1804435C0 (-CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_P.c)
 *     ?HorizontallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18044377C (-HorizontallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x180443844 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x180443D04 (-ShiftRectIntoContainer@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?VerticallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x180443DEC (-VerticallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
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
  LONG v12; // r8d
  LONG v13; // eax
  bool v14; // cc
  struct tagRECT *v15; // rax
  char v16; // r12
  char v17; // r13
  unsigned int v18; // ebx
  unsigned int v19; // edi
  BOOL v20; // eax
  int v21; // ecx
  const struct tagRECT *v22; // r9
  int v23; // r8d
  int v24; // edx
  const struct tagRECT *v25; // r9
  LPRECT v26; // rax
  LONG top; // r8d
  const struct tagRECT *v28; // r9
  struct tagRECT v29; // xmm0
  unsigned int *v30; // rax
  char v32; // [rsp+30h] [rbp-59h]
  struct tagRECT v33; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v34; // [rsp+48h] [rbp-41h]
  int pvParam; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v36[2]; // [rsp+58h] [rbp-31h] BYREF
  unsigned int *v37; // [rsp+68h] [rbp-21h]
  tagRECT v38; // [rsp+70h] [rbp-19h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-9h] BYREF

  v7 = *a2;
  v8 = 1;
  v37 = a6;
  v10 = 1;
  if ( a5 )
    v10 = a5;
  rc = v7;
  InflateRect(&rc, -5, -5);
  v12 = *a3;
  v34 = *a3;
  v13 = HIDWORD(v34);
  if ( v12 > rc.right - rc.left )
    v12 = rc.right - rc.left;
  v14 = *((_DWORD *)a3 + 1) <= rc.bottom - rc.top;
  LODWORD(v34) = v12;
  if ( !v14 )
    v13 = rc.bottom - rc.top;
  v38.right = v12;
  *(_QWORD *)&v38.left = 0LL;
  HIDWORD(v34) = v13;
  v36[0] = HIDWORD(v34);
  v38.bottom = v13;
  v33 = *a4;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v33.left, &v38, v10, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v36,
                              &v33,
                              &v38,
                              (const struct tagRECT *)v10,
                              &rc);
    goto LABEL_46;
  }
  v16 = 0;
  v17 = 0;
  v18 = 1;
  v19 = 4;
  switch ( v10 )
  {
    case 1u:
      v18 = 2;
      goto LABEL_17;
    case 2u:
LABEL_17:
      v17 = 1;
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
  v16 = 1;
LABEL_18:
  v32 = v17;
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v33.left, &v38, v18, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v36,
                              &v33,
                              &v38,
                              (const struct tagRECT *)v18,
                              &rc);
    v10 = v18;
    goto LABEL_46;
  }
  if ( v10 - 3 <= 1 )
  {
    v19 = 1;
    v17 = 1;
  }
  else
  {
    pvParam = 1;
    v20 = SystemParametersInfoW(0x1Bu, 0, &pvParam, 0);
    v21 = pvParam;
    if ( !v20 )
      v21 = 1;
    if ( !v21 )
    {
      v19 = 3;
      v16 = 1;
    }
  }
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v33.left, &v38, v19, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v36,
                              &v33,
                              &v38,
                              (const struct tagRECT *)v19,
                              &rc);
    v10 = v19;
    goto LABEL_46;
  }
  if ( v17 )
  {
    if ( v32 )
      v8 = (v16 != 0) + 3;
    else
      v8 = 2;
  }
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v33.left, &v38, v8, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v36,
                              &v33,
                              &v38,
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
      top = rc.bottom + _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v38, 4)) - LODWORD(v36[0]);
LABEL_43:
      OffsetRect(&v38, 0, top);
      *(tagRECT *)a1 = v38;
      v26 = Windows::UI::Immersive::HorizontallyCenterRect(
              &v38,
              &v33,
              (const struct Windows::UI::Immersive::CConstraint *)a1,
              v28);
      goto LABEL_44;
    case 3u:
      v23 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v38, 4));
      v24 = rc.left - _mm_cvtsi128_si32((__m128i)v38);
      goto LABEL_39;
    case 4u:
      v23 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v38, 4));
      v24 = rc.right - v34;
LABEL_39:
      OffsetRect(&v38, v24, v23);
      *(tagRECT *)a1 = v38;
      v26 = Windows::UI::Immersive::VerticallyCenterRect(
              &v38,
              &v33,
              (const struct Windows::UI::Immersive::CConstraint *)a1,
              v25);
LABEL_44:
      *(tagRECT *)a1 = *v26;
      break;
  }
  v15 = Windows::UI::Immersive::ShiftRectIntoContainer(
          (Windows::UI::Immersive *)&v38,
          &rc,
          (const struct Windows::UI::Immersive::CConstraint *)a1,
          v22);
LABEL_46:
  v29 = *v15;
  v30 = v37;
  *(struct tagRECT *)a1 = v29;
  if ( v30 )
    *v30 = v10;
  return a1;
}
