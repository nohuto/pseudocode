/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801FE560
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1802005A4 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801FE360 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801FE9E8 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x180200AD0 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 */

__int64 __fastcall BadgeWindowController::ComputeExpandedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  int TargetViewPosition; // edi
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // edi
  int v11; // esi
  int v12; // r15d
  __int64 v13; // rdx
  __m128i *v14; // rax
  __m128i v15; // xmm1
  unsigned __int64 v16; // r11
  int v17; // r15d
  unsigned __int64 v18; // xmm0_8
  int v19; // r10d
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rax
  __m128i *v22; // rax
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // xmm0_8
  int v25; // r10d
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rax
  int v28; // eax
  __m128i v29; // xmm0
  bool v30; // al
  __m128i v31; // [rsp+20h] [rbp-69h] BYREF
  int v32; // [rsp+30h] [rbp-59h] BYREF
  __int64 v33; // [rsp+38h] [rbp-51h] BYREF
  __int128 v34; // [rsp+40h] [rbp-49h] BYREF
  int v35; // [rsp+50h] [rbp-39h]
  __int128 v36; // [rsp+58h] [rbp-31h] BYREF
  __int128 v37; // [rsp+68h] [rbp-21h]
  __m128i v38; // [rsp+80h] [rbp-9h] BYREF
  __m128i v39; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *(_OWORD *)a3 = 0LL;
  *(_WORD *)((char *)&v37 + 9) = 0;
  BYTE11(v37) = 0;
  *(_QWORD *)&v37 = 0LL;
  HIDWORD(v37) = 100;
  BYTE8(v37) = 0;
  v35 = 100;
  *((_OWORD *)a3 + 1) = v37;
  v34 = 0LL;
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(a2, (struct IApplicationView *)&v34, a3);
  if ( TargetViewPosition < 0 )
  {
    v7 = 233LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)TargetViewPosition);
    return (unsigned int)TargetViewPosition;
  }
  v9 = *((_QWORD *)this + 3);
  v10 = DWORD2(v34);
  v11 = v34;
  v33 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 112LL))(
          v9,
          (unsigned int)(DWORD2(v34) - v34),
          &v33);
  if ( v12 < 0 )
  {
    v13 = 237LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  *(_QWORD *)&v37 = 0LL;
  BYTE8(v37) = 0;
  HIDWORD(v37) = 100;
  v36 = 0LL;
  v12 = BadgeWindowController::ComputeCollapsedBadgePositionForView(this, a2, (struct BadgePosition *)&v36);
  if ( v12 < 0 )
  {
    v13 = 242LL;
    goto LABEL_6;
  }
  v12 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 392LL))(a2, &v32);
  if ( v12 < 0 )
  {
    v13 = 245LL;
    goto LABEL_6;
  }
  v39.m128i_i64[0] = v36;
  v39.m128i_i32[2] = v36 + v33;
  v39.m128i_i32[3] = DWORD1(v36) + HIDWORD(v33);
  v38 = v39;
  v38.m128i_i32[2] = DWORD2(v36);
  v38.m128i_i32[0] = DWORD2(v36) - v33;
  v14 = &v39;
  if ( !v32 )
    v14 = &v38;
  v15 = *v14;
  v16 = v14->m128i_i64[0];
  v31 = v15;
  v17 = 2 - (v32 != 0);
  v18 = _mm_srli_si128(v15, 8).m128i_u64[0];
  v19 = v18;
  v20 = HIDWORD(v18);
  if ( SHIDWORD(v34) > SHIDWORD(v18) )
    LODWORD(v20) = HIDWORD(v34);
  if ( v10 > (int)v18 )
    v19 = v10;
  v21 = HIDWORD(v16);
  if ( SDWORD1(v34) < SHIDWORD(v16) )
    LODWORD(v21) = DWORD1(v34);
  if ( v11 > (int)v16 || (_DWORD)v21 != DWORD1(v34) || v19 != v10 || (_DWORD)v20 != HIDWORD(v34) )
  {
    v22 = &v38;
    if ( !v32 )
      v22 = &v39;
    v15 = *v22;
    v17 = (v32 != 0) + 1;
    v23 = v22->m128i_i64[0];
    v31 = v15;
    v24 = _mm_srli_si128(v15, 8).m128i_u64[0];
    v25 = v24;
    v26 = HIDWORD(v24);
    if ( SHIDWORD(v34) > SHIDWORD(v24) )
      LODWORD(v26) = HIDWORD(v34);
    if ( v10 > (int)v24 )
      v25 = v10;
    v27 = HIDWORD(v23);
    if ( SDWORD1(v34) < SHIDWORD(v23) )
      LODWORD(v27) = DWORD1(v34);
    if ( v11 > (int)v23 || (_DWORD)v27 != DWORD1(v34) || v25 != v10 || (_DWORD)v26 != HIDWORD(v34) )
    {
      if ( (int)v36 - v11 > v10 - DWORD2(v36) )
      {
        v17 = 2;
        v31.m128i_i32[0] = v10 - v33;
        *(__int64 *)((char *)v31.m128i_i64 + 4) = __PAIR64__(v10, DWORD1(v36));
        v28 = HIDWORD(v36);
      }
      else
      {
        v31.m128i_i64[0] = __PAIR64__(DWORD1(v34), v11);
        v31.m128i_i32[2] = v11 + v33;
        v17 = 1;
        v28 = DWORD1(v34) + HIDWORD(v33);
      }
      v31.m128i_i32[3] = v28;
      v15 = v31;
    }
  }
  v38 = v15;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(DWORD1(v34), a2, &v38, &v31);
  if ( TargetViewPosition < 0 )
  {
    v7 = 285LL;
    goto LABEL_3;
  }
  v29 = v31;
  v30 = v32 != 0;
  *((_DWORD *)a3 + 4) = 1;
  *((_BYTE *)a3 + 24) = v30;
  *((_DWORD *)a3 + 7) = v35;
  result = 0LL;
  *(__m128i *)a3 = v29;
  *((_DWORD *)a3 + 5) = v17;
  return result;
}
