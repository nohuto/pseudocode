/*
 * XREFs of ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@AEAAJPEA_NIUtagRECT@@@Z @ 0x18038F144
 * Callers:
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z @ 0x18038F060 (-CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000C678 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002EA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTransferBrokerFetchHandler@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1800F6ED0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTran.c)
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038D61C (--$As@UIVirtualDesktopThumbnail@@@-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ??_GGetTrayBitmapCallbackData@VirtualDesktopGestureWindow@@QEAAPEAXI@Z @ 0x18038E668 (--_GGetTrayBitmapCallbackData@VirtualDesktopGestureWindow@@QEAAPEAXI@Z.c)
 *     ?GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerInternal@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@2@Z @ 0x18038F8C0 (-GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerIn.c)
 *     ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAUIDCompThumbnail@@@Z @ 0x180390864 (-MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIDCom.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall VirtualDesktopGestureWindow::CreateAdjacentDesktop(
        VirtualDesktopGestureWindow *this,
        bool *a2,
        unsigned int a3,
        struct tagRECT *a4)
{
  void *v7; // r12
  __int64 v8; // rbx
  int v9; // eax
  int LastError; // edi
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rsi
  _QWORD *v14; // rsi
  int BackgroundThumbnail; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rdx
  int FilterForDesktop; // eax
  void *v22; // r15
  int v23; // eax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 *v32; // rcx
  HWND WindowW; // rdi
  _QWORD *v34; // rax
  volatile int *v35; // rdx
  WPARAM dwData; // rbx
  volatile int *v37; // rdx
  __int64 v38; // rcx
  volatile int *v39; // rdx
  const char *v40; // r9
  __int64 v42; // [rsp+40h] [rbp-79h] BYREF
  __int64 v43; // [rsp+48h] [rbp-71h] BYREF
  __int64 v44; // [rsp+50h] [rbp-69h] BYREF
  __int64 v45; // [rsp+58h] [rbp-61h] BYREF
  __int64 v46; // [rsp+60h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-51h] BYREF
  int v48[2]; // [rsp+70h] [rbp-49h]
  __int64 v49; // [rsp+78h] [rbp-41h]
  void *v50; // [rsp+80h] [rbp-39h]
  LPVOID v51; // [rsp+88h] [rbp-31h] BYREF
  void *v52; // [rsp+90h] [rbp-29h]
  __int64 v53; // [rsp+98h] [rbp-21h]
  void *v54; // [rsp+A0h] [rbp-19h]
  bool *v55; // [rsp+A8h] [rbp-11h]
  __int128 v56; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v57; // [rsp+C0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v57 = -2LL;
  v55 = a2;
  LODWORD(v7) = 0;
  *a2 = 0;
  v46 = 0LL;
  v8 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v46);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v46);
  LastError = v9;
  if ( v9 >= 0 )
  {
    v44 = 0LL;
    v11 = *((_QWORD *)this + 4);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v44);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v46, a3, &v44);
    LastError = v12;
    if ( v12 >= 0 )
    {
      v13 = 64LL;
      if ( a3 != 3 )
        v13 = 96LL;
      v14 = (_QWORD *)((char *)this + v13);
      v43 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail(this, v14, &v43);
      LastError = BackgroundThumbnail;
      if ( BackgroundThumbnail < 0 )
      {
        v16 = 317LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)BackgroundThumbnail);
LABEL_56:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_63:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v44);
        goto LABEL_64;
      }
      v17 = v43;
      BackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v43 + 24LL))(
                              v43,
                              a4,
                              0LL,
                              0LL);
      LastError = BackgroundThumbnail;
      if ( BackgroundThumbnail < 0 )
      {
        v16 = 318LL;
        goto LABEL_10;
      }
      v42 = 0LL;
      v56 = *(_OWORD *)((char *)this + 168);
      v18 = *((_QWORD *)this + 7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, GUID *, __int64 *))(*(_QWORD *)v18 + 88LL))(
              v18,
              *((_QWORD *)this + 20),
              0LL,
              &v56,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              &v42);
      LastError = v19;
      if ( v19 < 0 )
      {
        v20 = 321LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v19);
LABEL_55:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
        goto LABEL_56;
      }
      v19 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v42 + 24LL))(
              v42,
              a4,
              0LL,
              0LL);
      LastError = v19;
      if ( v19 < 0 )
      {
        v20 = 322LL;
        goto LABEL_15;
      }
      v51 = 0LL;
      v52 = 0LL;
      v53 = 0LL;
      v54 = 0LL;
      pv = 0LL;
      *(_QWORD *)v48 = 0LL;
      v49 = 0LL;
      v50 = 0LL;
      FilterForDesktop = VirtualDesktopHelpers::GetFilterForDesktop(v44, *((_QWORD *)this + 4), &v51, &pv);
      LastError = FilterForDesktop;
      v22 = v51;
      v7 = pv;
      if ( FilterForDesktop < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          296LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)FilterForDesktop);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          326LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)LastError);
LABEL_50:
        if ( v7 )
        {
          CoTaskMemFree(v7);
          pv = 0LL;
        }
        *(_QWORD *)v48 = 0LL;
        v50 = 0LL;
        if ( v22 )
        {
          CoTaskMemFree(v22);
          v51 = 0LL;
        }
        v52 = 0LL;
        v54 = 0LL;
        goto LABEL_55;
      }
      v45 = 0LL;
      v23 = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(&v42, &v45);
      LastError = v23;
      if ( v23 < 0 )
      {
        v24 = (unsigned int)v23;
        v25 = 329LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)v24);
LABEL_49:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
        goto LABEL_50;
      }
      v26 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, void *, int))(*(_QWORD *)v45 + 24LL))(
              v45,
              v22,
              (unsigned int)v52,
              v7,
              v48[0]);
      LastError = v26;
      if ( v26 < 0 )
      {
        v24 = (unsigned int)v26;
        v25 = 334LL;
        goto LABEL_43;
      }
      v27 = v14[1];
      if ( v27 == v14[3]
        && (LastError = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          v14,
                          v27 + 1),
            LastError < 0) )
      {
        v25 = 336LL;
      }
      else
      {
        v28 = v14[1] + 1LL;
        v14[1] = v28;
        v29 = (__int64 *)(*v14 - 8LL + 8 * v28);
        if ( v29 )
        {
          *v29 = v17;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v29);
        }
        v30 = v14[1];
        if ( v30 != v14[3]
          || (LastError = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                            v14,
                            v30 + 1),
              LastError >= 0) )
        {
          v31 = v14[1] + 1LL;
          v14[1] = v31;
          v32 = (__int64 *)(*v14 - 8LL + 8 * v31);
          if ( v32 )
          {
            *v32 = v42;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v32);
          }
          if ( !*((_BYTE *)this + 206) )
          {
            WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
            if ( !WindowW )
            {
              LastError = -2147467259;
              v25 = 342LL;
              goto LABEL_42;
            }
            v34 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
            dwData = (WPARAM)v34;
            *(_QWORD *)&v56 = v34;
            if ( v34 )
            {
              v34[1] = 0LL;
              v34[2] = 0LL;
              v34[5] = 0LL;
              *((_DWORD *)v34 + 12) = 0;
              v34[7] = v14;
            }
            else
            {
              dwData = 0LL;
            }
            if ( !dwData )
            {
              LastError = -2147024882;
              v25 = 345LL;
              goto LABEL_42;
            }
            if ( *(VirtualDesktopGestureWindow **)(dwData + 40) != this )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDataTransferBrokerFetchHandler>::InternalAddRef(
                (__int64)this + 16,
                v35);
              v38 = *(_QWORD *)(dwData + 40);
              *(_QWORD *)(dwData + 40) = this;
              if ( v38 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
                  v38 + 16,
                  v37);
            }
            *(_DWORD *)(dwData + 48) = a4->left;
            Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)(dwData + 8), &v44);
            *(_QWORD *)dwData = *((_QWORD *)this + 23);
            if ( !SendMessageCallbackW(
                    WindowW,
                    0x5C1u,
                    dwData,
                    0LL,
                    VirtualDesktopGestureWindow::s_GetTrayBitmapResult,
                    dwData) )
            {
              VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::`scalar deleting destructor'(
                (VirtualDesktopGestureWindow::GetTrayBitmapCallbackData *)dwData,
                v39);
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x161,
                            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
                            v40);
              goto LABEL_49;
            }
          }
          *v55 = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          if ( v7 )
          {
            CoTaskMemFree(v7);
            v7 = 0LL;
            pv = 0LL;
          }
          *(_QWORD *)v48 = v7;
          v50 = v7;
          if ( v22 )
          {
            CoTaskMemFree(v22);
            v51 = v7;
          }
          v52 = v7;
          v54 = v7;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_62:
          LastError = (int)v7;
          goto LABEL_63;
        }
        v25 = 337LL;
      }
LABEL_42:
      v24 = (unsigned int)LastError;
      goto LABEL_43;
    }
    if ( v12 != -2147316575 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        362LL,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_63;
    }
    goto LABEL_62;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    309LL,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v9);
LABEL_64:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v46);
  return (unsigned int)LastError;
}
