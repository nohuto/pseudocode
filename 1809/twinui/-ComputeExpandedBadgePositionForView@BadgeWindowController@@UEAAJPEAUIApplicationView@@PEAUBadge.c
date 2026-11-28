/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801E72F0
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1801E92E4 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801E7100 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801E7788 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x1801E9810 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 */

__int64 __fastcall BadgeWindowController::ComputeExpandedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  struct BadgeWindowUtils::WindowPosition *v6; // r8
  int TargetViewPosition; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rcx
  int v11; // ebx
  int v12; // esi
  int v13; // r14d
  __int64 v14; // rdx
  __m128i *v15; // rax
  __m128i v16; // xmm1
  unsigned __int64 v17; // r11
  int v18; // r14d
  unsigned __int64 v19; // xmm0_8
  int v20; // r10d
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rax
  __m128i *v23; // rax
  unsigned __int64 v24; // r11
  unsigned __int64 v25; // xmm0_8
  int v26; // r10d
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rax
  int v29; // eax
  __m128i v30; // xmm0
  bool v31; // al
  __m128i v32; // [rsp+20h] [rbp-69h] BYREF
  int v33; // [rsp+30h] [rbp-59h] BYREF
  __int64 v34; // [rsp+38h] [rbp-51h] BYREF
  __int128 v35; // [rsp+40h] [rbp-49h] BYREF
  int v36; // [rsp+50h] [rbp-39h]
  __int128 v37; // [rsp+58h] [rbp-31h] BYREF
  __int128 v38; // [rsp+68h] [rbp-21h]
  __m128i v39; // [rsp+80h] [rbp-9h] BYREF
  __m128i v40; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  memset_0(&v37, 0, 0x20uLL);
  *(_QWORD *)&v38 = 0LL;
  *(_OWORD *)a3 = 0LL;
  BYTE8(v38) = 0;
  HIDWORD(v38) = 100;
  v36 = 100;
  v35 = 0LL;
  *((_OWORD *)a3 + 1) = v38;
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(a2, (struct IApplicationView *)&v35, v6);
  if ( TargetViewPosition < 0 )
  {
    v8 = 233LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)TargetViewPosition);
    return (unsigned int)TargetViewPosition;
  }
  v10 = *((_QWORD *)this + 3);
  v11 = DWORD2(v35);
  v12 = v35;
  v34 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 112LL))(
          v10,
          (unsigned int)(DWORD2(v35) - v35),
          &v34);
  if ( v13 < 0 )
  {
    v14 = 237LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  *(_QWORD *)&v38 = 0LL;
  BYTE8(v38) = 0;
  HIDWORD(v38) = 100;
  v37 = 0LL;
  v13 = BadgeWindowController::ComputeCollapsedBadgePositionForView(this, a2, (struct BadgePosition *)&v37);
  if ( v13 < 0 )
  {
    v14 = 242LL;
    goto LABEL_6;
  }
  v13 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 392LL))(a2, &v33);
  if ( v13 < 0 )
  {
    v14 = 245LL;
    goto LABEL_6;
  }
  v40.m128i_i64[0] = v37;
  v40.m128i_i32[2] = v37 + v34;
  v40.m128i_i32[3] = DWORD1(v37) + HIDWORD(v34);
  v39 = v40;
  v39.m128i_i32[2] = DWORD2(v37);
  v39.m128i_i32[0] = DWORD2(v37) - v34;
  v15 = &v40;
  if ( !v33 )
    v15 = &v39;
  v16 = *v15;
  v17 = v15->m128i_i64[0];
  v32 = v16;
  v18 = 2 - (v33 != 0);
  v19 = _mm_srli_si128(v16, 8).m128i_u64[0];
  v20 = v19;
  v21 = HIDWORD(v19);
  if ( SHIDWORD(v35) > SHIDWORD(v19) )
    LODWORD(v21) = HIDWORD(v35);
  if ( v11 > (int)v19 )
    v20 = v11;
  v22 = HIDWORD(v17);
  if ( SDWORD1(v35) < SHIDWORD(v17) )
    LODWORD(v22) = DWORD1(v35);
  if ( v12 > (int)v17 || (_DWORD)v22 != DWORD1(v35) || v20 != v11 || (_DWORD)v21 != HIDWORD(v35) )
  {
    v23 = &v39;
    if ( !v33 )
      v23 = &v40;
    v16 = *v23;
    v18 = (v33 != 0) + 1;
    v24 = v23->m128i_i64[0];
    v32 = v16;
    v25 = _mm_srli_si128(v16, 8).m128i_u64[0];
    v26 = v25;
    v27 = HIDWORD(v25);
    if ( SHIDWORD(v35) > SHIDWORD(v25) )
      LODWORD(v27) = HIDWORD(v35);
    if ( v11 > (int)v25 )
      v26 = v11;
    v28 = HIDWORD(v24);
    if ( SDWORD1(v35) < SHIDWORD(v24) )
      LODWORD(v28) = DWORD1(v35);
    if ( v12 > (int)v24 || (_DWORD)v28 != DWORD1(v35) || v26 != v11 || (_DWORD)v27 != HIDWORD(v35) )
    {
      if ( (int)v37 - v12 > v11 - DWORD2(v37) )
      {
        v18 = 2;
        v32.m128i_i32[0] = v11 - v34;
        *(__int64 *)((char *)v32.m128i_i64 + 4) = __PAIR64__(v11, DWORD1(v37));
        v29 = HIDWORD(v37);
      }
      else
      {
        v32.m128i_i64[0] = __PAIR64__(DWORD1(v35), v12);
        v32.m128i_i32[2] = v12 + v34;
        v18 = 1;
        v29 = DWORD1(v35) + HIDWORD(v34);
      }
      v32.m128i_i32[3] = v29;
      v16 = v32;
    }
  }
  v39 = v16;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(DWORD1(v35), a2, &v39, &v32);
  if ( TargetViewPosition < 0 )
  {
    v8 = 285LL;
    goto LABEL_3;
  }
  v30 = v32;
  v31 = v33 != 0;
  *((_DWORD *)a3 + 4) = 1;
  *((_BYTE *)a3 + 24) = v31;
  *((_DWORD *)a3 + 7) = v36;
  result = 0LL;
  *(__m128i *)a3 = v30;
  *((_DWORD *)a3 + 5) = v18;
  return result;
}
