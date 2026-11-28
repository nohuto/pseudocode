/*
 * XREFs of ?GetTrayBitmapResult@VirtualDesktopGestureWindow@@AEAAJAEBUTrayBitmapForVDThumbnailData@@HAEBUCRect@Geometry@@AEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@@Z @ 0x18038F9C0
 * Callers:
 *     ?s_GetTrayBitmapResult@VirtualDesktopGestureWindow@@CAXPEAUHWND__@@I_K_J@Z @ 0x180391A60 (-s_GetTrayBitmapResult@VirtualDesktopGestureWindow@@CAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopGestureWindow::GetTrayBitmapResult(
        __int64 a1,
        __int64 a2,
        int a3,
        _OWORD *a4,
        _QWORD *a5)
{
  void *v9; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rbx
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 v19; // [rsp+40h] [rbp-31h] BYREF
  _QWORD v20[2]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE pv[4]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v22; // [rsp+5Ch] [rbp-15h]
  tagPOINT Points[2]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v20[1] = -2LL;
  v9 = *(void **)(a2 + 16);
  if ( !v9 )
    return 0LL;
  if ( !*(_QWORD *)(a1 + 8) )
    return 2147947423LL;
  if ( GetObjectW(v9, 32, pv) )
  {
    v19 = 0LL;
    v20[0] = v22;
    v12 = *(_QWORD *)(a1 + 56);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)v12 + 72LL))(
            v12,
            *(_QWORD *)(a1 + 160),
            v20[0],
            1LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &v19);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v20[0] = a2;
      (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64, __int64), _QWORD *))(*(_QWORD *)v19 + 88LL))(
        v19,
        LambdaCustomPaintProc<_lambda_c95b2e5eab2cd436d4d0117f4debe67d_,HDC__ *>,
        v20);
      *(_OWORD *)&Points[0].x = *a4;
      MapWindowPoints(0LL, *(HWND *)(a1 + 8), Points, 2u);
      Points[0].x += a3;
      Points[1].x += a3;
      v16 = (*(__int64 (__fastcall **)(__int64, tagPOINT *, _QWORD, _QWORD))(*(_QWORD *)v19 + 24LL))(
              v19,
              Points,
              0LL,
              0LL);
      v11 = v16;
      if ( v16 >= 0 )
      {
        v17 = a5[1];
        if ( v17 != a5[3]
          || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      a5,
                      v17 + 1),
              (v11 & 0x80000000) == 0) )
        {
          v18 = (__int64 *)(*a5 + 8 * a5[1]++);
          if ( v18 )
          {
            *v18 = v19;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v18);
          }
          v11 = 0;
          goto LABEL_19;
        }
        v14 = v11;
        v15 = 260LL;
      }
      else
      {
        v14 = (unsigned int)v16;
        v15 = 259LL;
      }
    }
    else
    {
      v14 = (unsigned int)v13;
      v15 = 244LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)v14);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    return v11;
  }
  v11 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    242LL,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)0x80004005LL);
  return v11;
}
