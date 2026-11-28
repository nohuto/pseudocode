/*
 * XREFs of _lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_::operator() @ 0x1802E746C
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d___::RunTask @ 0x1802E8000 (CMultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d___--RunTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$PTPGestureActionCompleted@AEAI@MultitaskingViewTelemetry@@SAXAEAI@Z @ 0x1802E94D0 (--$PTPGestureActionCompleted@AEAI@MultitaskingViewTelemetry@@SAXAEAI@Z.c)
 */

__int64 __fastcall lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_::operator()(
        IMultitaskingViewManager *mtvManager,
        __int64 a2)
{
  HRESULT v4; // eax
  HRESULT v5; // edi
  unsigned int v6; // edx
  unsigned int v7; // edx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_altTabViewHost; // rcx
  HRESULT v9; // eax
  HRESULT v10; // eax
  HWND v11; // rax
  BOOL v12; // eax
  const char *v13; // r9
  unsigned int v14; // edx
  HWND WindowW; // rax
  BOOL v16; // eax
  HRESULT v18; // eax
  unsigned int v19; // edx
  unsigned int v20; // edx
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<IAltTabViewHost> altTabViewHost; // [rsp+40h] [rbp+10h] BYREF
  tagPOINT offsetPoint; // [rsp+50h] [rbp+20h] BYREF

  switch ( LODWORD(mtvManager[3].__vftable) )
  {
    case 1:
      offsetPoint = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&offsetPoint);
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, tagPOINT *))(*(_QWORD *)a2 + 24LL))(
              a2,
              2LL,
              &GUID_389221b7_bf28_4d25_9501_b4491d822be1,
              &offsetPoint);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 379;
        goto LABEL_39;
      }
      v5 = (*(__int64 (__fastcall **)(tagPOINT, IMultitaskingViewManager_vtbl *, IMultitaskingViewManager_vtbl *, _QWORD))(**(_QWORD **)&offsetPoint + 48LL))(
             offsetPoint,
             mtvManager[1].__vftable,
             mtvManager[2].__vftable,
             0LL);
      LODWORD(altTabViewHost.ptr_) = mtvManager[3].__vftable;
      if ( v5 < 0 )
      {
        v20 = 380;
        goto LABEL_43;
      }
LABEL_41:
      MultitaskingViewTelemetry::PTPGestureActionCompleted<unsigned int &>((unsigned int *)&altTabViewHost);
      goto LABEL_44;
    case 2:
      offsetPoint = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&offsetPoint);
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, tagPOINT *))(*(_QWORD *)a2 + 40LL))(
              a2,
              2LL,
              &GUID_389221b7_bf28_4d25_9501_b4491d822be1,
              &offsetPoint);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 387;
LABEL_39:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v19,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          v18);
LABEL_44:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&offsetPoint);
        return (unsigned int)v5;
      }
      v5 = (*(__int64 (__fastcall **)(tagPOINT))(**(_QWORD **)&offsetPoint + 64LL))(offsetPoint);
      LODWORD(altTabViewHost.ptr_) = mtvManager[3].__vftable;
      if ( v5 < 0 )
      {
        v20 = 388;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          v5);
        goto LABEL_44;
      }
      goto LABEL_41;
    case 3:
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      v16 = PostMessageW(WindowW, 0x579u, 3uLL, 0LL);
      LODWORD(altTabViewHost.ptr_) = mtvManager[3].__vftable;
      if ( !v16 )
      {
        v14 = 393;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 v14,
                 "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
                 v13);
      }
LABEL_29:
      MultitaskingViewTelemetry::PTPGestureActionCompleted<unsigned int &>((unsigned int *)&altTabViewHost);
      return 0LL;
    case 4:
      v11 = FindWindowW(L"Shell_TrayWnd", 0LL);
      v12 = PostMessageW(v11, 0x579u, 2uLL, 0LL);
      LODWORD(altTabViewHost.ptr_) = mtvManager[3].__vftable;
      if ( !v12 )
      {
        v14 = 397;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 v14,
                 "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
                 v13);
      }
      goto LABEL_29;
    case 5:
      offsetPoint = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&offsetPoint);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, tagPOINT *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
             &offsetPoint);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 403;
        goto LABEL_10;
      }
      v5 = (*(__int64 (__fastcall **)(tagPOINT, IMultitaskingViewManager_vtbl *, __int64, IMultitaskingViewManager_vtbl *))(**(_QWORD **)&offsetPoint + 48LL))(
             offsetPoint,
             mtvManager[2].__vftable,
             4LL,
             mtvManager[4].__vftable);
      LODWORD(altTabViewHost.ptr_) = mtvManager[3].__vftable;
      if ( v5 >= 0 )
      {
LABEL_12:
        MultitaskingViewTelemetry::PTPGestureActionCompleted<unsigned int &>((unsigned int *)&altTabViewHost);
        goto LABEL_15;
      }
      v7 = 404;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        v5);
      goto LABEL_15;
    case 6:
      altTabViewHost.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&altTabViewHost);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, Microsoft::WRL::ComPtr<IAltTabViewHost> *))(*(_QWORD *)a2 + 40LL))(
             a2,
             1LL,
             &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
             &altTabViewHost);
      v5 = v9;
      if ( v9 >= 0 )
      {
        offsetPoint = (tagPOINT)mtvManager->__vftable;
        v10 = altTabViewHost.ptr_->MoveVirtualCursor(altTabViewHost.ptr_, &offsetPoint);
        v5 = v10;
        if ( v10 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x19Du,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
            v10);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x19Bu,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          v9);
      }
      p_altTabViewHost = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&altTabViewHost;
      goto LABEL_16;
  }
  if ( LODWORD(mtvManager[3].__vftable) != 7 )
    return 0LL;
  offsetPoint = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&offsetPoint);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, tagPOINT *))(*(_QWORD *)a2 + 40LL))(
         a2,
         1LL,
         &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
         &offsetPoint);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(tagPOINT))(**(_QWORD **)&offsetPoint + 64LL))(offsetPoint);
    LODWORD(altTabViewHost.ptr_) = mtvManager[3].__vftable;
    if ( v5 >= 0 )
      goto LABEL_12;
    v7 = 421;
    goto LABEL_14;
  }
  v6 = 420;
LABEL_10:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
    v4);
LABEL_15:
  p_altTabViewHost = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&offsetPoint;
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_altTabViewHost);
  return (unsigned int)v5;
}
