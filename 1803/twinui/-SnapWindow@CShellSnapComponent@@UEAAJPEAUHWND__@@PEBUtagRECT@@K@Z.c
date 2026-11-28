/*
 * XREFs of ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x180336E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x18033D3BC (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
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
    v17 = 0LL;
    v16 = 0LL;
    v9 = MonitorFromRect(a3, 1u);
    v10 = *((_QWORD *)this + 3);
    v11 = v9;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    v12 = (*(__int64 (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v11, &v16);
    v8 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 88LL))(v16, v19);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v14 = *((_QWORD *)this + 4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        v12 = (*(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, a2, &v17);
        v8 = v12;
        if ( v12 >= 0 )
        {
          v18[0] = a3->left;
          v18[1] = a3->top;
          v18[2] = a3->right;
          v18[3] = a3->bottom;
          SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(v20, v17, v18);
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
LABEL_12:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            return v8;
          }
          v13 = 457LL;
        }
        else
        {
          v13 = 454LL;
        }
      }
      else
      {
        v13 = 453LL;
      }
    }
    else
    {
      v13 = 452LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_12;
  }
  v8 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    442LL,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)0x8007139FLL);
  return v8;
}
