/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801E0A60
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1801E29D8 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801E0860 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801E0F18 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x1801E2F04 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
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
  int v16; // r12d
  unsigned __int64 v17; // xmm0_8
  int v18; // r15d
  unsigned __int64 v19; // rdx
  int v20; // r10d
  unsigned __int64 v21; // rax
  __m128i *v22; // rax
  int v23; // r12d
  unsigned __int64 v24; // xmm0_8
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rdx
  int v27; // r10d
  unsigned __int64 v28; // rax
  __m128i v29; // xmm0
  bool v30; // al
  int v31; // [rsp+20h] [rbp-69h] BYREF
  __int64 v32; // [rsp+28h] [rbp-61h] BYREF
  __m128i v33; // [rsp+30h] [rbp-59h] BYREF
  __int128 v34; // [rsp+40h] [rbp-49h] BYREF
  int v35; // [rsp+50h] [rbp-39h]
  __m128i v36; // [rsp+60h] [rbp-29h] BYREF
  __int128 v37; // [rsp+70h] [rbp-19h] BYREF
  __int128 v38; // [rsp+80h] [rbp-9h]
  int v39; // [rsp+90h] [rbp+7h] BYREF
  __int64 v40; // [rsp+94h] [rbp+Bh]
  int v41; // [rsp+9Ch] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *(_OWORD *)a3 = 0LL;
  *(_WORD *)((char *)&v38 + 9) = 0;
  BYTE11(v38) = 0;
  *(_QWORD *)&v38 = 0LL;
  HIDWORD(v38) = 100;
  BYTE8(v38) = 0;
  v35 = 100;
  *((_OWORD *)a3 + 1) = v38;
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
  v32 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 112LL))(
          v9,
          (unsigned int)(DWORD2(v34) - v34),
          &v32);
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
  *(_QWORD *)&v38 = 0LL;
  BYTE8(v38) = 0;
  HIDWORD(v38) = 100;
  v37 = 0LL;
  v12 = BadgeWindowController::ComputeCollapsedBadgePositionForView(this, a2, (struct BadgePosition *)&v37);
  if ( v12 < 0 )
  {
    v13 = 242LL;
    goto LABEL_6;
  }
  v12 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 392LL))(a2, &v31);
  if ( v12 < 0 )
  {
    v13 = 245LL;
    goto LABEL_6;
  }
  v36.m128i_i32[3] = DWORD1(v37) + HIDWORD(v32);
  v41 = DWORD1(v37) + HIDWORD(v32);
  v40 = *(_QWORD *)((char *)&v37 + 4);
  v36.m128i_i32[2] = v37 + v32;
  v36.m128i_i64[0] = v37;
  v39 = DWORD2(v37) - v32;
  v14 = &v36;
  if ( !v31 )
    v14 = (__m128i *)&v39;
  v15 = *v14;
  v16 = _mm_cvtsi128_si32(*v14);
  v17 = _mm_srli_si128(*v14, 8).m128i_u64[0];
  v18 = 2 - (v31 != 0);
  v33 = v15;
  v19 = HIDWORD(v17);
  v20 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
  if ( SHIDWORD(v34) > SHIDWORD(v17) )
    LODWORD(v19) = HIDWORD(v34);
  if ( v10 > v20 )
    v20 = v10;
  v21 = HIDWORD(v15.m128i_i64[0]);
  if ( SDWORD1(v34) < v15.m128i_i32[1] )
    LODWORD(v21) = DWORD1(v34);
  if ( v11 > v16 || (_DWORD)v21 != DWORD1(v34) || v20 != v10 || (_DWORD)v19 != HIDWORD(v34) )
  {
    v22 = (__m128i *)&v39;
    if ( !v31 )
      v22 = &v36;
    v15 = *v22;
    v18 = (v31 != 0) + 1;
    v23 = _mm_cvtsi128_si32(*v22);
    v24 = _mm_srli_si128(*v22, 8).m128i_u64[0];
    v25 = v22->m128i_i64[0];
    v33 = v15;
    v26 = HIDWORD(v24);
    v27 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
    if ( SHIDWORD(v34) > SHIDWORD(v24) )
      LODWORD(v26) = HIDWORD(v34);
    if ( v10 > v27 )
      v27 = v10;
    v28 = HIDWORD(v25);
    if ( SDWORD1(v34) < (int)v28 )
      LODWORD(v28) = DWORD1(v34);
    if ( v11 > v23 || (_DWORD)v28 != DWORD1(v34) || v27 != v10 || (_DWORD)v26 != HIDWORD(v34) )
    {
      if ( (int)v37 - v11 > v10 - DWORD2(v37) )
      {
        v18 = 2;
        v36.m128i_i32[0] = v10 - v32;
        *(__int64 *)((char *)v36.m128i_i64 + 4) = __PAIR64__(v10, DWORD1(v37));
        v36.m128i_i32[3] = HIDWORD(v37);
        v15 = v36;
        v33 = v36;
      }
      else
      {
        v33.m128i_i64[0] = __PAIR64__(DWORD1(v34), v11);
        v33.m128i_i32[2] = v11 + v32;
        v18 = 1;
        v33.m128i_i32[3] = DWORD1(v34) + HIDWORD(v32);
        v15 = v33;
      }
    }
  }
  v36 = v15;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(DWORD1(v34), a2, &v36, &v33);
  if ( TargetViewPosition < 0 )
  {
    v7 = 285LL;
    goto LABEL_3;
  }
  v29 = v33;
  v30 = v31 != 0;
  *((_DWORD *)a3 + 4) = 1;
  *((_BYTE *)a3 + 24) = v30;
  *((_DWORD *)a3 + 7) = v35;
  result = 0LL;
  *(__m128i *)a3 = v29;
  *((_DWORD *)a3 + 5) = v18;
  return result;
}
