/*
 * XREFs of ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F32B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x18005E490 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x1801F1FCC (WPP_SF_dd_ea_1801F1FCC.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1801F3A38 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180211A30 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802122E4 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewShown(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int Instance; // ebx
  HWND v5; // rsi
  signed int LastError; // eax
  signed int Error; // eax
  PVOID *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
  int *v11; // r15
  signed int v12; // eax
  int v13; // eax
  int v14; // eax
  LPVOID *ppv; // [rsp+20h] [rbp-38h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids);
  }
  Instance = 0;
  v5 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 17), a2);
  if ( !v5 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_41:
      v14 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
              (char *)this + 24,
              2098LL,
              ((unsigned __int64)this - 32) & -(__int64)(this != (CDevicePickerExperienceManager *)48),
              *((_QWORD *)a2 + 3));
      Instance = v14;
      if ( v14 >= 0 )
      {
        CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)((char *)this - 48));
      }
      else
      {
        v8 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
          return 0LL;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          goto LABEL_47;
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x24u,
          (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids,
          v14);
      }
      goto LABEL_46;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids);
LABEL_35:
    v8 = (PVOID *)WPP_GLOBAL_Control;
LABEL_40:
    if ( Instance < 0 )
      goto LABEL_47;
    goto LABEL_41;
  }
  Instance = CSingleViewShellExperience::SetWindowBand((__int64)this + 112);
  if ( Instance < 0 )
    goto LABEL_23;
  SetLastError(0);
  if ( SetWindowLongPtrW(v5, -8, *((_QWORD *)this + 8)) )
  {
    Instance = 0;
  }
  else
  {
    LastError = GetLastError();
    Instance = LastError;
    if ( LastError > 0 )
      Instance = (unsigned __int16)LastError | 0x80070000;
  }
  if ( Instance < 0 )
    goto LABEL_23;
  if ( SetWindowPos(v5, 0LL, 0, 0, 0, 0, 3u) || (Error = ResultFromKnownLastError(), Instance = Error, Error >= 0) )
  {
    if ( SetForegroundWindow(v5) )
    {
      Instance = 0;
      goto LABEL_23;
    }
    Instance = -2147467259;
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v9 = 32;
      v10 = -2147467259;
      goto LABEL_17;
    }
  }
  else
  {
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v9 = 31;
      v10 = Error;
LABEL_17:
      WPP_SF_d((__int64)v8[2], v9, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids, v10);
LABEL_23:
      v8 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  if ( *((_QWORD *)this + 9) )
    goto LABEL_40;
  v11 = (int *)((char *)this + 104);
  if ( GetWindowThreadProcessId(v5, (LPDWORD)this + 26) || (v12 = ResultFromKnownLastError(), Instance = v12, v12 >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
    Instance = CoCreateInstance(
                 &CLSID_OSTaskCompletion,
                 0LL,
                 1u,
                 &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                 (LPVOID *)this + 9);
    if ( Instance < 0 )
    {
LABEL_46:
      v8 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_47;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 9) + 24LL))(
            *((_QWORD *)this + 9),
            (unsigned int)*v11,
            128LL);
    Instance = v13;
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_40;
    }
    LODWORD(ppv) = v13;
    WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, &WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids, *v11, ppv);
    goto LABEL_35;
  }
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return 0LL;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids, v12);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_47:
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    WPP_SF_d((__int64)v8[2], 0x25u, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids, Instance);
  return 0LL;
}
