/*
 * XREFs of ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x1803BEA08
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x1803B7D50 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x1803B8750 (-SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x18009EF84 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(__int64 a1, __int64 *a2, int *a3)
{
  __int128 v3; // xmm0
  int v7; // eax
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, __int128 *); // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v3 = *(_OWORD *)a3;
  v14 = 0LL;
  *(_OWORD *)a1 = v3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a2 + 80))(a2, &v14);
  if ( v7 >= 0 )
  {
    if ( (((unsigned int)SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(a3, v14) - 1) & 0xFFFFFFFD) != 0 )
      goto LABEL_13;
    v8 = *a2;
    v13 = 0LL;
    v15 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64 *, __int128 *))(v8 + 128);
    v16 = 0LL;
    v10 = v9(a2, &v15);
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v10 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))(*a2 + 104))(
              a2,
              &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
              &v13);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 24LL))(v13, &v16);
        if ( v10 >= 0 )
        {
          *(_DWORD *)(a1 + 12) = HIDWORD(v16) + a3[3] - HIDWORD(v15);
          goto LABEL_12;
        }
        v11 = 542LL;
      }
      else
      {
        v11 = 541LL;
      }
    }
    else
    {
      v11 = 540LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v10);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    goto LABEL_13;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x210,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
    (const char *)(unsigned int)v7);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  return a1;
}
