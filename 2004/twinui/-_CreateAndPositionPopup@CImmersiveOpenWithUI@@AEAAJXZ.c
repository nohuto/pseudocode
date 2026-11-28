/*
 * XREFs of ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180019814
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1800070F4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUtagRECT@@PEAW4DISPLAY_DEVICE_TYPE@@@Z @ 0x180019610 (-_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUt.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180083CF0 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x18011A870 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ??$As@UIObjectWithWindowRect@@@?$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindowRect@@@WRL@Microsoft@@@Details@12@@Z @ 0x18024262C (--$As@UIObjectWithWindowRect@@@-$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBA.c)
 *     ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x180247364 (-_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndPositionPopup(CImmersiveOpenWithUI *this)
{
  __int32 v2; // esi
  unsigned int v3; // r15d
  HRESULT v4; // ebx
  char v5; // r13
  bool v6; // r12
  const WCHAR *FileNameW; // rax
  unsigned int *v8; // rbx
  int v9; // eax
  int v10; // ecx
  int v11; // edi
  int v12; // ebx
  LANGID UserDefaultUILanguage; // ax
  LONG v14; // eax
  LONG v15; // eax
  LPVOID v16; // rdi
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rdx
  LPVOID v21; // rdi
  __int64 v22; // rbx
  LPVOID v23; // rdi
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD v30[2]; // [rsp+68h] [rbp-A0h] BYREF
  float v31[2]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v32[2]; // [rsp+78h] [rbp-90h] BYREF
  struct tagRECT v33; // [rsp+80h] [rbp-88h] BYREF
  float v34; // [rsp+90h] [rbp-78h] BYREF
  float v35; // [rsp+94h] [rbp-74h]
  __int128 v36; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR Filename[264]; // [rsp+C8h] [rbp-40h] BYREF

  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = 1;
  v4 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  v5 = 1;
  if ( v4 >= 0 )
  {
    v6 = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      v6 = CompareStringOrdinal(FileNameW, -1, L"OPENWITH.EXE", -1, 1) == 2;
    }
    if ( *((_QWORD *)this + 35) )
    {
      if ( (*((_BYTE *)this + 548) & 1) == 0 && CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent(this) )
        *((_DWORD *)this + 137) |= 0x20u;
      v18 = *((_QWORD *)this + 35);
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 80LL))(v18, &v24);
      if ( v4 >= 0 && v24 )
      {
        v29 = 0LL;
        v36 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<Windows::System::ILauncherUIOptions>::As<IObjectWithWindowRect>(&v24, &v29) >= 0
          && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v29 + 32LL))(v29, &v36) >= 0 )
        {
          *((_DWORD *)this + 129) = 1;
          if ( v6 )
            dword_180599C6C = GetScaleFactorForDevice(1LL);
          v19 = v24;
          v27 = 0LL;
          v37 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 64LL))(v19, &v27) >= 0
            && v27
            && (*(int (__fastcall **)(__int64, float *))(*(_QWORD *)v27 + 48LL))(v27, &v34) >= 0 )
          {
            v20 = *((_QWORD *)this + 7);
            v5 = 0;
            v34 = v34 + (float)(int)v36;
            v35 = v35 + (float)SDWORD1(v36);
            ScaleAndMapRelativeRectForDevice(1LL, v20, &v34, &v37);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 80LL))(v24, &v28) >= 0 )
              v3 = WinRtPlacementToFlyoutPlacement((unsigned int)v28);
            v21 = ppv;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
            v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int128 *, _QWORD, char *))(*(_QWORD *)v21 + 48LL))(
                   v21,
                   *((_QWORD *)this + 7),
                   &v37,
                   v3,
                   (char *)this + 72);
          }
          else
          {
            v22 = v24;
            v26 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 48LL))(v22, &v26);
            if ( v4 >= 0 )
            {
              if ( v26 )
              {
                v5 = 0;
                v4 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v26 + 48LL))(v26, v31);
                if ( v4 >= 0 )
                {
                  v23 = ppv;
                  v32[0] = v36 + (int)v31[0];
                  v32[1] = DWORD1(v36) + (int)v31[1];
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
                  v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)v23 + 64LL))(
                         v23,
                         *((_QWORD *)this + 7),
                         v32,
                         (char *)this + 72);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
    if ( v4 >= 0 && v5 )
    {
      v8 = (unsigned int *)((char *)this + 516);
      CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
        this,
        &v33,
        (enum DISPLAY_DEVICE_TYPE *)this + 129);
      if ( v6 )
        dword_180599C6C = GetScaleFactorForDevice(*v8);
      v9 = ScaleRelativePixelsForDevice(*v8);
      v10 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
      v11 = v9;
      if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
      {
        v12 = 0;
        UserDefaultUILanguage = GetUserDefaultUILanguage();
        `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
        if ( UserDefaultUILanguage )
          v12 = IsBiDiLocale(UserDefaultUILanguage);
        LOBYTE(v2) = v12 != 0;
        _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v2);
        v10 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
      }
      v14 = v33.right - v33.left;
      if ( v10 == 1 )
        v15 = v11 + v14;
      else
        v15 = v14 - v11;
      v16 = ppv;
      v30[0] = v33.left + v15 / 2;
      v30[1] = v33.top + (v33.bottom - v33.top) / 4;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)v16 + 64LL))(
             v16,
             0LL,
             v30,
             (char *)this + 72);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
