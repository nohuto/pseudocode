/*
 * XREFs of _lambda_473ea9c22bd898f9bd25c8344d56a065_::operator() @ 0x18038E220
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_473ea9c22bd898f9bd25c8344d56a065_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x18038D930 (--$LambdaEnumWindowsProc@V_lambda_473ea9c22bd898f9bd25c8344d56a065_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_473ea9c22bd898f9bd25c8344d56a065_::operator()(__int64 a1, HWND a2)
{
  __m128i v4; // xmm0
  __int64 v5; // rbx
  int v6; // eax
  int v7; // r9d
  int v8; // r8d
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rbx
  _QWORD *v15; // rdi
  int v16; // eax
  __int64 v17; // rdx
  __int64 *v18; // r8
  __int64 v20; // [rsp+58h] [rbp-29h] BYREF
  __int64 v21; // [rsp+60h] [rbp-21h] BYREF
  int v22; // [rsp+68h] [rbp-19h] BYREF
  int v23; // [rsp+70h] [rbp-11h] BYREF
  int *v24; // [rsp+78h] [rbp-9h]
  int v25; // [rsp+80h] [rbp-1h]
  __int64 v26; // [rsp+88h] [rbp+7h]
  _DWORD v27[4]; // [rsp+90h] [rbp+Fh] BYREF
  _DWORD v28[4]; // [rsp+A0h] [rbp+1Fh] BYREF
  tagRECT Rect; // [rsp+B0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v26 = -2LL;
  v23 = 18;
  v24 = &v22;
  v25 = 4;
  if ( GetPropW(a2, L"DesktopWindow")
    && IsWindowVisible(a2)
    && (unsigned int)GetWindowCompositionAttribute(a2, &v23)
    && !v22 )
  {
    Rect = 0LL;
    GetWindowRect(a2, &Rect);
    v4 = *(__m128i *)(*(_QWORD *)a1 + 168LL);
    v27[0] = _mm_cvtsi128_si32(v4) - Rect.left;
    v27[2] = v4.m128i_i32[2] - Rect.left;
    v27[3] = v4.m128i_i32[3] - Rect.top;
    v27[1] = v4.m128i_i32[1] - Rect.top;
    v20 = 0LL;
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, HWND, _QWORD, _QWORD, _DWORD *, GUID *, __int64 *))(*(_QWORD *)v5 + 64LL))(
           v5,
           **(_QWORD **)(a1 + 8),
           a2,
           0LL,
           0LL,
           v27,
           &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
           &v20);
    if ( v6 >= 0 )
    {
      v21 = 0LL;
      v7 = *(_DWORD *)(*(_QWORD *)a1 + 180LL);
      v8 = *(_DWORD *)(*(_QWORD *)a1 + 172LL);
      v9 = *(_DWORD *)(*(_QWORD *)a1 + 176LL);
      v10 = *(_DWORD *)(*(_QWORD *)a1 + 168LL);
      v28[0] = 0;
      v28[1] = 0;
      v28[2] = v9 - v10;
      v28[3] = v7 - v8;
      v11 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, v28, 0LL, 0LL);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          401LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v11);
      LOBYTE(v12) = 1;
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v20 + 144LL))(v20, 0LL, v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          402LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v13);
      v14 = v20;
      v21 = v20;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
      v15 = *(_QWORD **)(a1 + 16);
      v16 = 0;
      v17 = v15[1];
      if ( v17 != v15[3]
        || (v16 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    *(_QWORD *)(a1 + 16),
                    v17 + 1),
            v16 >= 0) )
      {
        v18 = (__int64 *)(*v15 + 8 * v15[1]++);
        if ( v18 )
        {
          *v18 = 0LL;
          if ( v18 != &v21 )
          {
            *v18 = v14;
            v21 = 0LL;
          }
        }
      }
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          403LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        399LL,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  return 1LL;
}
