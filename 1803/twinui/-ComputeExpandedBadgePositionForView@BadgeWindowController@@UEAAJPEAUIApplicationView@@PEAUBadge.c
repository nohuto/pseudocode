/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x18018CD90
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18018EF88 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180184264 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x18018CBB0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x18018D30C (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x18018F464 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 */

__int64 __fastcall BadgeWindowController::ComputeExpandedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  struct BadgeWindowUtils::WindowPosition *v6; // r8
  int TargetViewPosition; // edi
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rcx
  int v11; // edi
  int v12; // esi
  int v13; // r15d
  __int64 v14; // rdx
  unsigned int v15; // r12d
  int v16; // r13d
  __m128i *v17; // rax
  __m128i v18; // xmm6
  unsigned __int64 v19; // rax
  int v20; // r15d
  unsigned __int64 v21; // xmm0_8
  __int32 v22; // edx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // r10d
  __m128i *v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // xmm0_8
  __int32 v30; // edx
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rcx
  int v33; // r9d
  unsigned int v34; // r10d
  int v35; // r11d
  __int32 v36; // eax
  __m128i v37; // xmm0
  bool v38; // al
  __m128i v39; // [rsp+28h] [rbp-89h] BYREF
  int v40; // [rsp+38h] [rbp-79h] BYREF
  __int64 v41; // [rsp+40h] [rbp-71h] BYREF
  __m128i v42; // [rsp+48h] [rbp-69h] BYREF
  __int128 v43; // [rsp+58h] [rbp-59h] BYREF
  int v44; // [rsp+68h] [rbp-49h]
  __int128 v45; // [rsp+70h] [rbp-41h] BYREF
  __int128 v46; // [rsp+80h] [rbp-31h]
  __int128 v47; // [rsp+98h] [rbp-19h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  memset_0(&v45, 0, 0x20uLL);
  *(_QWORD *)&v46 = 0LL;
  *(_OWORD *)a3 = 0LL;
  BYTE8(v46) = 0;
  HIDWORD(v46) = 100;
  v44 = 100;
  v43 = 0LL;
  *((_OWORD *)a3 + 1) = v46;
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(a2, (struct IApplicationView *)&v43, v6);
  if ( TargetViewPosition < 0 )
  {
    v8 = 233LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)TargetViewPosition);
    return (unsigned int)TargetViewPosition;
  }
  v10 = *((_QWORD *)this + 3);
  v11 = DWORD2(v43);
  v12 = v43;
  v41 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 112LL))(
          v10,
          (unsigned int)(DWORD2(v43) - v43),
          &v41);
  if ( v13 < 0 )
  {
    v14 = 237LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  *(_QWORD *)&v46 = 0LL;
  BYTE8(v46) = 0;
  HIDWORD(v46) = 100;
  v45 = 0LL;
  v13 = BadgeWindowController::ComputeCollapsedBadgePositionForView(this, a2, (struct BadgePosition *)&v45);
  if ( v13 < 0 )
  {
    v14 = 242LL;
    goto LABEL_6;
  }
  v13 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 392LL))(a2, &v40);
  if ( v13 < 0 )
  {
    v14 = 245LL;
    goto LABEL_6;
  }
  v15 = DWORD1(v45);
  v16 = v40;
  DWORD2(v47) = v45 + v41;
  *(_QWORD *)&v47 = v45;
  HIDWORD(v47) = DWORD1(v45) + HIDWORD(v41);
  v48 = v47;
  DWORD2(v48) = DWORD2(v45);
  LODWORD(v48) = DWORD2(v45) - v41;
  v17 = (__m128i *)&v47;
  if ( !v40 )
    v17 = (__m128i *)&v48;
  v18 = *v17;
  v19 = v17->m128i_i64[0];
  v42 = v18;
  v20 = 2 - (v40 != 0);
  v21 = _mm_srli_si128(v18, 8).m128i_u64[0];
  v22 = v21;
  v23 = HIDWORD(v21);
  if ( SHIDWORD(v43) > SHIDWORD(v21) )
    LODWORD(v23) = HIDWORD(v43);
  v39.m128i_i32[3] = v23;
  if ( v11 > (int)v21 )
    v22 = v11;
  v24 = HIDWORD(v19);
  v39.m128i_i32[2] = v22;
  if ( SDWORD1(v43) < SHIDWORD(v19) )
    LODWORD(v24) = DWORD1(v43);
  v39.m128i_i32[1] = v24;
  if ( v12 < (int)v19 )
    LODWORD(v19) = v12;
  v39.m128i_i32[0] = v19;
  if ( !Geometry::operator==(&v39, &v43) )
  {
    v27 = (__m128i *)&v48;
    if ( !v16 )
      v27 = (__m128i *)&v47;
    v18 = *v27;
    v20 = (v16 != 0) + 1;
    v28 = v27->m128i_i64[0];
    v42 = v18;
    v29 = _mm_srli_si128(v18, 8).m128i_u64[0];
    v30 = v29;
    v31 = HIDWORD(v29);
    if ( SHIDWORD(v43) > SHIDWORD(v29) )
      LODWORD(v31) = HIDWORD(v43);
    v39.m128i_i32[3] = v31;
    if ( v11 > (int)v29 )
      v30 = v11;
    v32 = HIDWORD(v28);
    v39.m128i_i32[2] = v30;
    if ( v26 < SHIDWORD(v28) )
      LODWORD(v32) = v26;
    v39.m128i_i32[1] = v32;
    if ( v12 < (int)v28 )
      LODWORD(v28) = v12;
    v39.m128i_i32[0] = v28;
    if ( !Geometry::operator==(&v39, &v43) )
    {
      if ( v33 - v12 > v11 - DWORD2(v45) )
      {
        *(__int64 *)((char *)v39.m128i_i64 + 4) = __PAIR64__(v11, v15);
        v39.m128i_i32[0] = v11 - v35;
        v20 = 2;
        v36 = HIDWORD(v45);
      }
      else
      {
        v39.m128i_i64[0] = __PAIR64__(v34, v12);
        v39.m128i_i32[2] = v12 + v35;
        v20 = 1;
        v36 = v34 + HIDWORD(v41);
      }
      v39.m128i_i32[3] = v36;
      v18 = v39;
      v42 = v39;
    }
  }
  v39 = v18;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(v25, a2, &v39, &v42);
  if ( TargetViewPosition < 0 )
  {
    v8 = 285LL;
    goto LABEL_3;
  }
  v37 = v42;
  v38 = v40 != 0;
  *((_DWORD *)a3 + 4) = 1;
  *((_BYTE *)a3 + 24) = v38;
  *((_DWORD *)a3 + 7) = v44;
  result = 0LL;
  *(__m128i *)a3 = v37;
  *((_DWORD *)a3 + 5) = v20;
  return result;
}
