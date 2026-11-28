/*
 * XREFs of _lambda_cae5d99f7f73409f90de067d281e69db_::operator() @ 0x18044D390
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_cae5d99f7f73409f90de067d281e69db_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x18044CB10 (--$LambdaEnumWindowsProc@V_lambda_cae5d99f7f73409f90de067d281e69db_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_cae5d99f7f73409f90de067d281e69db_::operator()(HWND__ *hwnd, HWND a2)
{
  __m128i v4; // xmm0
  __int64 v5; // rbx
  HRESULT v6; // eax
  int v7; // r8d
  int v8; // ecx
  HRESULT v9; // eax
  __int64 v10; // r8
  HRESULT v11; // eax
  ICallingProcessInfo *ptr; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v13; // r8
  _QWORD *v14; // rdi
  HRESULT v15; // eax
  __int64 v16; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v17; // r8
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v19; // [rsp+58h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> cloaked; // [rsp+60h] [rbp-21h] BYREF
  tagWINDOWCOMPOSITIONATTRIBDATA attributeData; // [rsp+68h] [rbp-19h] BYREF
  int v22; // [rsp+80h] [rbp-1h]
  Geometry::CRect sourceRectTransformed; // [rsp+88h] [rbp+7h] BYREF
  int v24; // [rsp+98h] [rbp+17h]
  int v25; // [rsp+9Ch] [rbp+1Bh]
  _DWORD v26[2]; // [rsp+A0h] [rbp+1Fh] BYREF
  _BYTE windowRect[24]; // [rsp+A8h] [rbp+27h] OVERLAPPED BYREF
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  *(_QWORD *)&sourceRectTransformed.left = -2LL;
  LODWORD(attributeData.pvData) = 18;
  *(_QWORD *)&attributeData.cbData = &attributeData;
  v22 = 4;
  if ( GetPropW(a2, L"DesktopWindow")
    && IsWindowVisible(a2)
    && (unsigned int)GetWindowCompositionAttribute(a2, &attributeData.pvData)
    && attributeData.Attrib == WCA_UNDEFINED )
  {
    *(_OWORD *)&windowRect[8] = 0LL;
    GetWindowRect(a2, (LPRECT)&windowRect[8]);
    v4 = *(__m128i *)(*(_QWORD *)hwnd + 168LL);
    sourceRectTransformed.right = _mm_cvtsi128_si32(v4) - *(_DWORD *)&windowRect[8];
    v24 = v4.m128i_i32[2] - *(_DWORD *)&windowRect[8];
    v25 = v4.m128i_i32[3] - *(_DWORD *)&windowRect[12];
    sourceRectTransformed.bottom = v4.m128i_i32[1] - *(_DWORD *)&windowRect[12];
    v19.ptr_ = 0LL;
    v5 = *(_QWORD *)(*(_QWORD *)hwnd + 56LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, HWND, _QWORD, _QWORD, int *, GUID *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))(*(_QWORD *)v5 + 64LL))(
           v5,
           **((_QWORD **)hwnd + 1),
           a2,
           0LL,
           0LL,
           &sourceRectTransformed.right,
           &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
           &v19);
    if ( v6 >= 0 )
    {
      cloaked.ptr_ = 0LL;
      v7 = *(_DWORD *)(*(_QWORD *)hwnd + 180LL) - *(_DWORD *)(*(_QWORD *)hwnd + 172LL);
      v8 = *(_DWORD *)(*(_QWORD *)hwnd + 176LL) - *(_DWORD *)(*(_QWORD *)hwnd + 168LL);
      v26[0] = 0;
      v26[1] = 0;
      *(_DWORD *)windowRect = v8;
      *(_DWORD *)&windowRect[4] = v7;
      v9 = ((__int64 (__fastcall *)(ICallingProcessInfo *, _DWORD *, _QWORD, _QWORD))v19.ptr_->OpenCallerProcessHandle)(
             v19.ptr_,
             v26,
             0LL,
             0LL);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x192u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v9);
      LOBYTE(v10) = 1;
      v11 = ((__int64 (__fastcall *)(ICallingProcessInfo *, _QWORD, __int64))v19.ptr_->__vftable[4].Release)(
              v19.ptr_,
              0LL,
              v10);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x193u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v11);
      ptr = v19.ptr_;
      cloaked.ptr_ = (IAppLayoutItem *)v19.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&cloaked);
      v14 = (_QWORD *)*((_QWORD *)hwnd + 2);
      v15 = 0;
      v16 = v14[1];
      if ( v16 != v14[3]
        || (v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                    *((CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > **)hwnd
                    + 2),
                    v16 + 1,
                    v13),
            v15 >= 0) )
      {
        v17 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)(*v14 + 8 * v14[1]++);
        if ( v17 )
        {
          v17->ptr_ = 0LL;
          if ( v17 != &cloaked )
          {
            v17->ptr_ = (IAppLayoutItem *)ptr;
            cloaked.ptr_ = 0LL;
          }
        }
      }
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x194u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v15);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cloaked);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x190u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
  }
  return 1LL;
}
