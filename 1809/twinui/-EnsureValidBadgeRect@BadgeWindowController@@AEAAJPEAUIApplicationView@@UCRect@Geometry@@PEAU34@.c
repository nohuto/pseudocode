/*
 * XREFs of ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801E7788
 * Callers:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801E7100 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801E72F0 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x1801E80F0 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 *     ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x1801E8440 (-OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::EnsureValidBadgeRect(__int64 a1, __int64 a2, __int128 *a3, _OWORD *a4)
{
  int v7; // eax
  unsigned int v8; // edi
  int v10; // edx
  int v11; // eax
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // edi
  int v17; // esi
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-60h] BYREF
  __int64 v24; // [rsp+28h] [rbp-58h] BYREF
  int v25; // [rsp+30h] [rbp-50h] BYREF
  __int64 v26; // [rsp+38h] [rbp-48h]
  __int128 v27; // [rsp+40h] [rbp-40h]
  __int128 v28; // [rsp+50h] [rbp-30h] BYREF
  __int128 v29; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v26 = -2LL;
  *a4 = 0LL;
  v27 = *a3;
  v28 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 128LL))(a2, &v28);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C3,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v10 = *(_DWORD *)a3;
  v11 = *((_DWORD *)a3 + 2);
  v12 = v28;
  if ( *(_DWORD *)a3 >= (int)v28 )
  {
    if ( v11 > SDWORD2(v28) )
    {
      DWORD2(v27) = DWORD2(v28);
      v15 = v10 - v11 + DWORD2(v28);
      if ( v15 > (int)v28 )
        v12 = v15;
      LODWORD(v27) = v12;
    }
  }
  else
  {
    LODWORD(v27) = v28;
    v13 = v11 - v10 + v28;
    v14 = DWORD2(v28);
    if ( v13 < SDWORD2(v28) )
      v14 = v13;
    DWORD2(v27) = v14;
  }
  v16 = DWORD1(v28);
  DWORD1(v27) = DWORD1(v28);
  v17 = HIDWORD(v28);
  if ( DWORD1(v28) + *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1) < SHIDWORD(v28) )
    v17 = DWORD1(v28) + *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
  HIDWORD(v27) = v17;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v18 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a2 + 104LL))(
          a2,
          &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
          &v24);
  v19 = v18;
  if ( v18 >= 0 )
  {
    v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 32LL))(v24, &v25);
    v19 = v18;
    if ( v18 < 0 )
    {
      v20 = 727LL;
      goto LABEL_17;
    }
    if ( v25 == 3 )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v23);
      v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v23);
      v19 = v21;
      if ( v21 < 0 )
      {
        v22 = 733LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v23);
        goto LABEL_28;
      }
      v29 = 0LL;
      v21 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v23 + 88LL))(v23, &v29);
      v19 = v21;
      if ( v21 < 0 )
      {
        v22 = 736LL;
        goto LABEL_23;
      }
      if ( v16 < SDWORD1(v29) )
      {
        HIDWORD(v27) = DWORD1(v29) - v16 + v17;
        DWORD1(v27) = DWORD1(v29);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v23);
    }
    *a4 = v27;
    v19 = 0;
    goto LABEL_28;
  }
  v20 = 724LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    (const char *)(unsigned int)v18);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return v19;
}
