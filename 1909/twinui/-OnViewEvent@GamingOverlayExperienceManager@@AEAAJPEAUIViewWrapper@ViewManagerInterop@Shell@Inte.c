/*
 * XREFs of ?OnViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800AA6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800AAC28 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft_ea_1800AAC28.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800AAC78 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800AAE88 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     ?SetInitialWindowPosition@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800AB118 (-SetInitialWindowPosition@GamingOverlayExperienceManager@@AEAAJXZ.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800AB7A8 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180181998 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall GamingOverlayExperienceManager::OnViewEvent(
        GamingOverlayExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rbx
  _QWORD *v11; // rdi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rbx
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  int v36; // eax
  unsigned int v37; // ebx
  __int64 v38; // rdi
  _OWORD *v39; // rax
  _OWORD *v40; // rbx
  int v41; // eax
  unsigned int v42; // ebx
  const char *v43; // r9
  const char *v44; // r9
  int v45; // eax
  unsigned int v46; // ebx
  int v47; // eax
  unsigned int v48; // ebx
  int updated; // eax
  __int64 v50; // rcx
  int v51; // eax
  unsigned int v52; // edi
  int v53[2]; // [rsp+20h] [rbp-108h] BYREF
  __int64 v54; // [rsp+28h] [rbp-100h] BYREF
  __int64 v55; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v56; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v57; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v58; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v59; // [rsp+58h] [rbp-D0h]
  int v60; // [rsp+60h] [rbp-C8h]
  int v61; // [rsp+68h] [rbp-C0h]
  int v62; // [rsp+70h] [rbp-B8h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+78h] [rbp-B0h]
  __int128 v64; // [rsp+80h] [rbp-A8h]
  __int64 v65; // [rsp+90h] [rbp-98h]
  __int128 v66; // [rsp+98h] [rbp-90h]
  _BYTE v67[24]; // [rsp+A8h] [rbp-80h]
  __int64 v68; // [rsp+C0h] [rbp-68h]
  _RTL_CRITICAL_SECTION *v69; // [rsp+C8h] [rbp-60h]
  char *v70; // [rsp+D0h] [rbp-58h]
  wil::details::in1diag3 *v71; // [rsp+D8h] [rbp-50h]
  __int64 v72; // [rsp+E0h] [rbp-48h]
  char *v73; // [rsp+E8h] [rbp-40h]
  char *v74; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  int v76; // [rsp+130h] [rbp+8h] BYREF
  int v77; // [rsp+148h] [rbp+20h] BYREF

  v68 = -2LL;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 272);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 272);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  v69 = v6;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=((char *)this + 240, a2);
  if ( *((_QWORD *)this + 24) )
  {
    v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
           a3,
           &v77);
    v8 = v7;
    v60 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAF0,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v8;
    }
    else if ( v77 )
    {
      if ( v77 != 4 )
      {
LABEL_5:
        if ( v6 )
          LeaveCriticalSection(v6);
        return 0LL;
      }
      v70 = (char *)this + 240;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 30);
      updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeVisibility(this, 0);
      v61 = updated;
      v71 = retaddr;
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB47,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)(unsigned int)updated);
      if ( *((_QWORD *)this + 25) )
      {
        v50 = *((_QWORD *)this + 24);
        v72 = *((_QWORD *)this + 25);
        v51 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v50 + 32LL))(v50);
        v52 = v51;
        v62 = v51;
        if ( v51 >= 0 )
        {
          v73 = (char *)this + 200;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 25);
          v74 = (char *)this + 912;
          _InterlockedExchange((volatile __int32 *)this + 228, 1);
          goto LABEL_5;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB4C,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)(unsigned int)v51);
        if ( v6 )
          LeaveCriticalSection(v6);
        return v52;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB49,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)0x80004003LL);
        if ( v6 )
          LeaveCriticalSection(v6);
        return 2147500035LL;
      }
    }
    else
    {
      v10 = *((_QWORD *)this + 24);
      v11 = (_QWORD *)((char *)this + 200);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 25);
      v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 24LL))(v10, (char *)this + 200);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAF4,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
        if ( v6 )
          LeaveCriticalSection(v6);
        return v13;
      }
      else
      {
        *(_QWORD *)v53 = 0LL;
        v14 = *v11;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
        v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 32LL))(v14, v53);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAF8,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            (const char *)(unsigned int)v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
          if ( v6 )
            LeaveCriticalSection(v6);
          return v16;
        }
        else
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(**(_QWORD **)v53 + 72LL))(
                  *(_QWORD *)v53,
                  L"Microsoft.XboxGamingOverlay_8wekyb3d8bbwe!App",
                  1LL);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAFB,
              (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
              (const char *)(unsigned int)v17);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
            if ( v6 )
              LeaveCriticalSection(v6);
            return v18;
          }
          else
          {
            v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)v53 + 112LL))(
                    *(_QWORD *)v53,
                    4095LL,
                    16LL);
            v20 = v19;
            if ( v19 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xAFE,
                (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                (const char *)(unsigned int)v19);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
              if ( v6 )
                LeaveCriticalSection(v6);
              return v20;
            }
            else
            {
              v54 = 0LL;
              v21 = *(_QWORD *)v53;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
              v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 144LL))(v21, &v54);
              v23 = v22;
              if ( v22 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xB02,
                  (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                  (const char *)(unsigned int)v22);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
                if ( v6 )
                  LeaveCriticalSection(v6);
                return v23;
              }
              else
              {
                v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v54 + 64LL))(v54, 1LL, 1LL);
                v25 = v24;
                if ( v24 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xB03,
                    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                    (const char *)(unsigned int)v24);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
                  if ( v6 )
                    LeaveCriticalSection(v6);
                  return v25;
                }
                else
                {
                  v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v54 + 32LL))(v54, 0LL);
                  v27 = v26;
                  if ( v26 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xB04,
                      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                      (const char *)(unsigned int)v26);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
                    if ( v6 )
                      LeaveCriticalSection(v6);
                    return v27;
                  }
                  else
                  {
                    v28 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v11 + 120LL))(*v11, 1LL);
                    v29 = v28;
                    if ( v28 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0xB07,
                        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                        (const char *)(unsigned int)v28);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
                      if ( v6 )
                        LeaveCriticalSection(v6);
                      return v29;
                    }
                    else
                    {
                      v30 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v11 + 48LL))(*v11, 4LL);
                      v31 = v30;
                      if ( v30 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0xB0A,
                          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                          (const char *)(unsigned int)v30);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
                        if ( v6 )
                          LeaveCriticalSection(v6);
                        return v31;
                      }
                      else
                      {
                        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v11 + 104LL))(
                                *v11,
                                *((_QWORD *)this + 30));
                        v33 = v32;
                        if ( v32 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0xB0D,
                            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                            (const char *)(unsigned int)v32);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
                          if ( v6 )
                            LeaveCriticalSection(v6);
                          return v33;
                        }
                        else
                        {
                          v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v11 + 128LL))(*v11, 0LL);
                          v35 = v34;
                          if ( v34 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0xB10,
                              (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                              (const char *)(unsigned int)v34);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
                            if ( v6 )
                              LeaveCriticalSection(v6);
                            return v35;
                          }
                          else
                          {
                            v55 = 0LL;
                            v36 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                                    (char *)this + 240,
                                    &v55);
                            v37 = v36;
                            if ( v36 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0xB14,
                                (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                                (const char *)(unsigned int)v36);
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
                              if ( v6 )
                                LeaveCriticalSection(v6);
                              return v37;
                            }
                            else
                            {
                              *(_QWORD *)&v66 = GamingOverlayExperienceManager::OnClientWindowReadyForPresentationChanged;
                              DWORD2(v66) = 0;
                              *(_QWORD *)v67 = this;
                              *(_OWORD *)&v67[8] = v66;
                              v38 = 0LL;
                              v39 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
                              v40 = v39;
                              if ( v39 )
                              {
                                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(v39);
                                v40[1] = *(_OWORD *)v67;
                                *((_QWORD *)v40 + 4) = *(_QWORD *)&v67[16];
                                *(_QWORD *)v40 = &off_180477C08;
                                v38 = (__int64)v40;
                              }
                              v56 = v38;
                              v41 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v55 + 80LL))(
                                      v55,
                                      v38,
                                      (char *)this + 256);
                              v42 = v41;
                              if ( v41 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0xB1E,
                                  (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                                  (const char *)(unsigned int)v41);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
                                if ( v6 )
                                  LeaveCriticalSection(v6);
                                return v42;
                              }
                              else
                              {
                                v57 = 0LL;
                                (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v53 + 24LL))(
                                  *(_QWORD *)v53,
                                  &v57);
                                if ( v57 )
                                {
                                  v76 = 1;
                                  LODWORD(v58) = 24;
                                  *((_QWORD *)&v58 + 1) = &v76;
                                  LODWORD(v59) = 4;
                                  if ( !(unsigned int)SetWindowCompositionAttribute(v57, &v58) )
                                    wil::details::in1diag3::_Log_GetLastError(
                                      retaddr,
                                      (void *)0xB2D,
                                      (unsigned int)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexp"
                                                    "eriencemanager.cpp",
                                      v43);
                                  LODWORD(v64) = 25;
                                  *((_QWORD *)&v64 + 1) = &v76;
                                  LODWORD(v65) = 4;
                                  v58 = v64;
                                  v59 = v65;
                                  if ( !(unsigned int)SetWindowCompositionAttribute(v57, &v58) )
                                    wil::details::in1diag3::_Log_GetLastError(
                                      retaddr,
                                      (void *)0xB38,
                                      (unsigned int)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexp"
                                                    "eriencemanager.cpp",
                                      v44);
                                }
                                v45 = GamingOverlayExperienceManager::SetInitialWindowPosition(this);
                                v46 = v45;
                                if ( v45 < 0 )
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    (void *)0xB3C,
                                    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                                    (const char *)(unsigned int)v45);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
                                  if ( v6 )
                                    LeaveCriticalSection(v6);
                                  return v46;
                                }
                                else
                                {
                                  v47 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 30) + 392LL))(
                                          *((_QWORD *)this + 30),
                                          4LL);
                                  v48 = v47;
                                  if ( v47 >= 0 )
                                  {
                                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
                                    goto LABEL_5;
                                  }
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    (void *)0xB3F,
                                    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                                    (const char *)(unsigned int)v47);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
                                  if ( v6 )
                                    LeaveCriticalSection(v6);
                                  return v48;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAED,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
    if ( v6 )
      LeaveCriticalSection(v6);
    return 2147500035LL;
  }
}
