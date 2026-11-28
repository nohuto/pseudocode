/*
 * XREFs of ?Initialize@VirtualDesktopGestureWindow@@QEAAJXZ @ 0x18038FFFC
 * Callers:
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x18038FBC4 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180050BEC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180050C54 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x180185E30 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180186E58 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038D61C (--$As@UIVirtualDesktopThumbnail@@@-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAUIDCompThumbnail@@@Z @ 0x180390864 (-MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIDCom.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall VirtualDesktopGestureWindow::Initialize(VirtualDesktopGestureWindow *this)
{
  const char *v2; // r9
  char v4; // r15
  struct _GUID *v5; // rbx
  __int64 v6; // rbx
  __int64 **v7; // r13
  int v8; // eax
  int v9; // edi
  int v10; // ecx
  __int64 *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned int Color; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 *v18; // rcx
  unsigned __int64 v19; // r9
  __int64 *v20; // rbx
  int BackgroundThumbnail; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  struct _GUID *v24; // rbx
  int v25; // eax
  __int64 v26; // rdx
  __int64 *v27; // rcx
  __int64 *v28; // rbx
  int v29; // eax
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // rdx
  __int64 *v34; // rcx
  int v35; // eax
  __int64 v36; // rdx
  HMONITOR v37; // rdx
  HWND TrayWindowForMonitor; // r12
  __int64 v39; // rbx
  __int64 v40; // rdi
  __int64 *v41; // rdi
  int v42; // eax
  unsigned __int64 v43; // r9
  __int64 v44; // rdx
  int v45; // eax
  __int64 v46; // rdx
  __int64 *v47; // rcx
  int v48; // eax
  __int64 v49; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID *v50; // [rsp+78h] [rbp-88h] BYREF
  __int64 v51; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+88h] [rbp-78h] BYREF
  __int64 v53; // [rsp+90h] [rbp-70h] BYREF
  __int64 v54; // [rsp+98h] [rbp-68h] BYREF
  __int64 v55[2]; // [rsp+A0h] [rbp-60h] BYREF
  char v56; // [rsp+B0h] [rbp-50h]
  __int64 v57; // [rsp+B8h] [rbp-48h]
  GUID *v58[2]; // [rsp+C0h] [rbp-40h] BYREF
  WNDCLASSW WndClass; // [rsp+D0h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v61[4]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v62; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v57 = -2LL;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpszClassName = (LPCWSTR)L"VirtualDesktopGestureSwitcher";
  WndClass.lpfnWndProc = (WNDPROC)CWRLImpWndProc<VirtualDesktopGestureWindow>::s_WndProcBase;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.cbWndExtra = 8;
  RegisterClassW(&WndClass);
  if ( !CreateWindowInBand(
          136315008LL,
          L"VirtualDesktopGestureSwitcher",
          L"Virtual desktop switching preview",
          2415919104LL,
          *((_DWORD *)this + 42),
          *((_DWORD *)this + 43),
          *((_DWORD *)this + 44) - *((_DWORD *)this + 42),
          *((_DWORD *)this + 45) - *((_DWORD *)this + 43),
          0LL,
          0LL,
          &_ImageBase,
          this,
          2) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x96,
             (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
             v2);
  v55[1] = (__int64)this;
  v4 = 1;
  v56 = 1;
  v50 = (struct _GUID *)*((_QWORD *)this + 5);
  v5 = v50;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v50);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v58, &v50);
  if ( v5 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v5->Data1 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 5);
  v7 = (__int64 **)((char *)this + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v6 + 56LL))(
         v6,
         *((_QWORD *)this + 1),
         1LL,
         (char *)this + 56);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v49 = 0LL;
    v61[0] = 0;
    v61[1] = 0;
    v61[2] = *((_DWORD *)this + 44) - *((_DWORD *)this + 42);
    v61[3] = *((_DWORD *)this + 45) - *((_DWORD *)this + 43);
    v53 = 0LL;
    v10 = *((_DWORD *)this + 45) - *((_DWORD *)this + 43);
    LODWORD(v49) = *((_DWORD *)this + 44) - *((_DWORD *)this + 42);
    HIDWORD(v49) = v10;
    v11 = *v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    v12 = *((_QWORD *)this + 20);
    v13 = *v11;
    Color = CImmersiveColor::GetColor(7u);
    v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, GUID *, __int64 *))(v13 + 96))(
            v11,
            v12,
            Color,
            v49,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &v53);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 160LL;
LABEL_19:
      v19 = (unsigned int)v15;
      goto LABEL_20;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v53 + 24LL))(v53, v61, 0LL, 0LL);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 161LL;
      goto LABEL_19;
    }
    v17 = *((_QWORD *)this + 17);
    if ( v17 == *((_QWORD *)this + 19) )
    {
      v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             (char *)this + 128,
             v17 + 1);
      if ( v9 < 0 )
      {
        v19 = (unsigned int)v9;
        v16 = 162LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)v19);
LABEL_71:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
        goto LABEL_72;
      }
    }
    v18 = (__int64 *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
    if ( v18 )
    {
      *v18 = v53;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v18);
    }
    v49 = 0x100000001LL;
    v20 = *v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
    v15 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, GUID *, char *))(*v20 + 104))(
            v20,
            0LL,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (char *)this + 160);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 164LL;
      goto LABEL_19;
    }
    v50 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail(this, (char *)this + 128, &v50);
    v9 = BackgroundThumbnail;
    if ( BackgroundThumbnail < 0 )
    {
      v22 = (unsigned int)BackgroundThumbnail;
      v23 = 167LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)v22);
LABEL_70:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
      goto LABEL_71;
    }
    v24 = v50;
    v25 = (*(__int64 (__fastcall **)(struct _GUID *, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)&v50->Data1 + 24LL))(
            v50,
            v61,
            0LL,
            0LL);
    v9 = v25;
    if ( v25 < 0 )
    {
      v22 = (unsigned int)v25;
      v23 = 168LL;
      goto LABEL_31;
    }
    v26 = *((_QWORD *)this + 17);
    if ( v26 == *((_QWORD *)this + 19) )
    {
      v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             (char *)this + 128,
             v26 + 1);
      if ( v9 < 0 )
      {
        v22 = (unsigned int)v9;
        v23 = 169LL;
        goto LABEL_31;
      }
    }
    v27 = (__int64 *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
    if ( v27 )
    {
      *v27 = (__int64)v24;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v27);
    }
    v52 = 0LL;
    v62 = *(_OWORD *)((char *)this + 168);
    v28 = *v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
    v29 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int128 *, GUID *, __int64 *))(*v28 + 88))(
            v28,
            *((_QWORD *)this + 20),
            0LL,
            &v62,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &v52);
    v9 = v29;
    if ( v29 < 0 )
    {
      v30 = (unsigned int)v29;
      v31 = 172LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v31,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)v30);
LABEL_69:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      goto LABEL_70;
    }
    v32 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v52 + 24LL))(v52, v61, 0LL, 0LL);
    v9 = v32;
    if ( v32 < 0 )
    {
      v30 = (unsigned int)v32;
      v31 = 173LL;
      goto LABEL_42;
    }
    v33 = *((_QWORD *)this + 17);
    if ( v33 == *((_QWORD *)this + 19) )
    {
      v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             (char *)this + 128,
             v33 + 1);
      if ( v9 < 0 )
      {
        v30 = (unsigned int)v9;
        v31 = 174LL;
        goto LABEL_42;
      }
    }
    v34 = (__int64 *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
    if ( v34 )
    {
      *v34 = v52;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v34);
    }
    v55[0] = 0LL;
    v35 = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(&v52, v55);
    v9 = v35;
    if ( v35 < 0 )
    {
      v36 = 177LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v36,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v35);
LABEL_68:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v55);
      goto LABEL_69;
    }
    v35 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v55[0] + 24LL))(
            v55[0],
            0LL,
            0LL,
            0LL,
            0);
    v9 = v35;
    if ( v35 < 0 )
    {
      v36 = 178LL;
      goto LABEL_47;
    }
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(*((TaskbarHelpers **)this + 23), v37);
    if ( TrayWindowForMonitor )
    {
      v39 = 0LL;
      v49 = 0LL;
      if ( !*((_BYTE *)this + 206) )
      {
        v40 = *((_QWORD *)this + 20);
        if ( v40 )
        {
          v54 = *((_QWORD *)this + 20);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v54);
          v54 = 0LL;
          v39 = v40;
          v49 = v40;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
        }
      }
      Rect = 0LL;
      GetWindowRect(TrayWindowForMonitor, &Rect);
      MapWindowPoints(0LL, *((HWND *)this + 1), (LPPOINT)&Rect, 2u);
      v54 = 0LL;
      *(_QWORD *)&v62 = 0LL;
      DWORD2(v62) = Rect.right - Rect.left;
      HIDWORD(v62) = Rect.bottom - Rect.top;
      v51 = 0LL;
      v41 = *v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      v42 = (*(__int64 (__fastcall **)(__int64 *, __int64, HWND, _QWORD, _QWORD, __int128 *, GUID *, __int64 *))(*v41 + 64))(
              v41,
              v39,
              TrayWindowForMonitor,
              0LL,
              0LL,
              &v62,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              &v51);
      v9 = v42;
      if ( v42 < 0 )
      {
        v43 = (unsigned int)v42;
        v44 = 198LL;
LABEL_62:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v44,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)v43);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
        goto LABEL_68;
      }
      v45 = (*(__int64 (__fastcall **)(__int64, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v51 + 24LL))(
              v51,
              &Rect,
              0LL,
              0LL);
      v9 = v45;
      if ( v45 < 0 )
      {
        v43 = (unsigned int)v45;
        v44 = 199LL;
        goto LABEL_62;
      }
      v46 = *((_QWORD *)this + 17);
      if ( v46 == *((_QWORD *)this + 19) )
      {
        v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (char *)this + 128,
               v46 + 1);
        if ( v9 < 0 )
        {
          v43 = (unsigned int)v9;
          v44 = 200LL;
          goto LABEL_62;
        }
      }
      v47 = (__int64 *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
      if ( v47 )
      {
        *v47 = v51;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v47);
      }
      if ( !*((_BYTE *)this + 206) )
      {
        v48 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v51 + 160LL))(v51);
        if ( v48 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            207LL,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v48);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    }
    v4 = 0;
    v56 = 0;
    v9 = 0;
    goto LABEL_68;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    155LL,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v8);
LABEL_72:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v58);
  if ( v4 )
  {
    v56 = 0;
    DestroyWindow(*((HWND *)this + 1));
  }
  return (unsigned int)v9;
}
