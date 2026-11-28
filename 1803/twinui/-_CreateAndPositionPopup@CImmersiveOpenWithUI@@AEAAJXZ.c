/*
 * XREFs of ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF0FC
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF838 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x1800A54E4 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800F8FCC (-IsBiDiLocale@@YAHK@Z.c)
 *     ??$As@UIObjectWithWindowRect@@@?$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindowRect@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D9498 (--$As@UIObjectWithWindowRect@@@-$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBA.c)
 *     ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x1801DEFC0 (-_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 *     ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUtagRECT@@PEAW4DISPLAY_DEVICE_TYPE@@@Z @ 0x1801E1964 (-_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUt.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndPositionPopup(CImmersiveOpenWithUI *this)
{
  __int32 v2; // esi
  unsigned int v3; // r15d
  HRESULT v4; // ebx
  char v5; // r13
  bool v6; // r12
  const WCHAR *FileNameW; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rdx
  LPVOID v11; // rdi
  __int64 v12; // rbx
  LPVOID v13; // rdi
  unsigned int *v14; // rbx
  int v15; // eax
  int v16; // ecx
  int v17; // edi
  int v18; // ebx
  LANGID UserDefaultUILanguage; // ax
  LONG v20; // eax
  LONG v21; // eax
  LPVOID v22; // rdi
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
  _QWORD v37[3]; // [rsp+B0h] [rbp-58h] BYREF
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
      if ( (*((_BYTE *)this + 540) & 1) == 0
        && CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent((HSTRING *)this) )
      {
        *((_DWORD *)this + 135) |= 0x20u;
      }
      v8 = *((_QWORD *)this + 35);
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 80LL))(v8, &v24);
      if ( v4 >= 0 && v24 )
      {
        v29 = 0LL;
        v36 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<Windows::System::ILauncherUIOptions>::As<IObjectWithWindowRect>(&v24, &v29) < 0
          || (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v29 + 32LL))(v29, &v36) < 0 )
        {
          v4 = -2147467259;
        }
        else
        {
          *((_DWORD *)this + 129) = 1;
          if ( v6 )
            dword_18055613C = GetScaleFactorForDevice(1LL);
          v9 = v24;
          v27 = 0LL;
          v37[0] = 0LL;
          v37[1] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, &v27) >= 0
            && v27
            && (*(int (__fastcall **)(__int64, float *))(*(_QWORD *)v27 + 48LL))(v27, &v34) >= 0 )
          {
            v10 = *((_QWORD *)this + 7);
            v5 = 0;
            v34 = v34 + (float)(int)v36;
            v35 = v35 + (float)SDWORD1(v36);
            ScaleAndMapRelativeRectForDevice(1LL, v10, &v34, v37);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 80LL))(v24, &v28) >= 0 )
              v3 = WinRtPlacementToFlyoutPlacement(v28);
            v11 = ppv;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
            v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, _QWORD, char *))(*(_QWORD *)v11 + 48LL))(
                   v11,
                   *((_QWORD *)this + 7),
                   v37,
                   v3,
                   (char *)this + 72);
          }
          else
          {
            v12 = v24;
            v26 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, &v26);
            if ( v4 >= 0 )
            {
              if ( v26 )
              {
                v5 = 0;
                v4 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v26 + 48LL))(v26, v31);
                if ( v4 >= 0 )
                {
                  v13 = ppv;
                  v32[0] = v36 + (int)v31[0];
                  v32[1] = DWORD1(v36) + (int)v31[1];
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
                  v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)v13 + 64LL))(
                         v13,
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
      v14 = (unsigned int *)((char *)this + 516);
      CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
        this,
        &v33,
        (enum DISPLAY_DEVICE_TYPE *)this + 129);
      if ( v6 )
        dword_18055613C = GetScaleFactorForDevice(*v14);
      v15 = ScaleRelativePixelsForDevice(*v14);
      v16 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
      v17 = v15;
      if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
      {
        v18 = 0;
        UserDefaultUILanguage = GetUserDefaultUILanguage();
        `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
        if ( UserDefaultUILanguage )
          v18 = IsBiDiLocale(UserDefaultUILanguage);
        LOBYTE(v2) = v18 != 0;
        _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v2);
        v16 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
      }
      v20 = v33.right - v33.left;
      if ( v16 == 1 )
        v21 = v17 + v20;
      else
        v21 = v20 - v17;
      v22 = ppv;
      v30[0] = v33.left + v21 / 2;
      v30[1] = v33.top + (v33.bottom - v33.top) / 4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)v22 + 64LL))(
             v22,
             0LL,
             v30,
             (char *)this + 72);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
