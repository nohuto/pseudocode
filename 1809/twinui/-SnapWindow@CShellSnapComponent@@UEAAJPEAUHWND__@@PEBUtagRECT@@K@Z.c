/*
 * XREFs of ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x180398BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_FireWindowSnappingEvent@CShellSnapComponent@@AEAAXPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z @ 0x1803996E0 (-_FireWindowSnappingEvent@CShellSnapComponent@@AEAAXPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x18039ECBC (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 */

__int64 __fastcall CShellSnapComponent::SnapWindow(
        CShellSnapComponent *this,
        HWND a2,
        const struct tagRECT *a3,
        int a4)
{
  unsigned int v8; // ebx
  HMONITOR v9; // rax
  __int64 v10; // rdi
  HMONITOR v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v18[4]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  if ( CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    v19[0] = 0LL;
    v19[1] = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v9 = MonitorFromRect(a3, 1u);
    v10 = *((_QWORD *)this + 3);
    v11 = v9;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
    v12 = (*(__int64 (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v11, &v17);
    v8 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v17 + 88LL))(v17, v19);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v14 = *((_QWORD *)this + 4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        v12 = (*(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, a2, &v16);
        v8 = v12;
        if ( v12 >= 0 )
        {
          v18[0] = a3->left;
          v18[1] = a3->top;
          v18[2] = a3->right;
          v18[3] = a3->bottom;
          SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(v20, v16, v18);
          v12 = (*(__int64 (__fastcall **)(__int64, HWND, _BYTE *, _QWORD, int))(*(_QWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl
                                                                               + 48LL))(
                  CShellSnapComponent::s_spTrustedComponentForegroundControl,
                  a2,
                  v20,
                  0LL,
                  a4);
          v8 = v12;
          if ( v12 >= 0 )
          {
            if ( (a4 & 2) != 0 )
              CShellSnapComponent::_FireWindowSnappingEvent((char *)this - 104, v16, 1LL);
            v8 = 0;
            goto LABEL_15;
          }
          v13 = 502LL;
        }
        else
        {
          v13 = 499LL;
        }
      }
      else
      {
        v13 = 498LL;
      }
    }
    else
    {
      v13 = 497LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v12);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    return v8;
  }
  v8 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E7,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)0x8007139FLL);
  return v8;
}
