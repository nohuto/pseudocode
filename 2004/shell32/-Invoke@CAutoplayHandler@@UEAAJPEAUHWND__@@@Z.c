/*
 * XREFs of ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x1803490E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180071194 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BF114 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801D8BC8 (WPP_SF_d.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x18029E1AC (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x1802A3BA4 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1803473B0 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180349F40 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAutoplayHandler::Invoke(CAutoplayHandler *this, HWND a2)
{
  int DeviceProperties; // ebx
  LSTATUS v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // eax
  CPublishedItemsService *v10; // rcx
  unsigned __int16 v11; // dx
  signed int LastError; // eax
  HRESULT v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  int v18; // [rsp+50h] [rbp-49h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+58h] [rbp-41h]
  __int128 v20; // [rsp+60h] [rbp-39h] BYREF
  __int128 v21; // [rsp+70h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-19h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-11h] BYREF
  IUnknown *pUnk; // [rsp+90h] [rbp-9h] BYREF
  __int64 v25; // [rsp+98h] [rbp-1h] BYREF
  void *ppv; // [rsp+A0h] [rbp+7h] BYREF
  void *v27; // [rsp+A8h] [rbp+Fh] BYREF
  LPVOID v28; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+1Fh] BYREF

  DeviceProperties = 0;
  if ( *((_QWORD *)this + 12) )
  {
    v28 = 0LL;
    DeviceProperties = GetDeviceProperties(*((LPCWSTR *)this + 11), &v28);
    if ( DeviceProperties >= 0 )
    {
      pv = 0LL;
      DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)v28 + 48LL))(
                           v28,
                           L"DeviceHandlers",
                           &pv);
      if ( DeviceProperties >= 0 )
      {
        v5 = RegCreateKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
               0,
               0LL,
               0,
               0x20006u,
               0LL,
               &hKey,
               0LL);
        DeviceProperties = v5;
        if ( v5 > 0 )
          DeviceProperties = (unsigned __int16)v5 | 0x80070000;
        if ( DeviceProperties >= 0 )
        {
          if ( StrCmpW(*((PCWSTR *)this + 2), L"MSDoDxp") )
          {
            v27 = 0LL;
            if ( SHCoCreateInstance(
                   0LL,
                   &CLSID_AutoplayDeviceEventHandlerInfo,
                   0LL,
                   &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                   &v27) >= 0 )
            {
              v7 = *(_QWORD *)v27;
              v21 = *(_OWORD *)((char *)this + 168);
              DeviceProperties = (*(__int64 (__fastcall **)(void *, __int128 *, CAutoplayHandler *))(v7 + 48))(
                                   v27,
                                   &v21,
                                   this);
              if ( DeviceProperties >= 0 )
                DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 1);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v27);
          }
          else
          {
            DeviceProperties = CDeviceEventHandler::s_LaunchDXP(
                                 (const struct _GUID *)((char *)this + 168),
                                 *((char **)this + 11),
                                 *((const unsigned __int16 **)this + 12),
                                 0,
                                 &v18);
            if ( DeviceProperties >= 0 )
            {
              if ( v18 )
              {
                ppv = 0LL;
                if ( SHCoCreateInstance(
                       0LL,
                       &CLSID_AutoplayDeviceEventHandlerInfo,
                       0LL,
                       &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                       &ppv) >= 0 )
                {
                  v25 = 0LL;
                  v6 = *(_QWORD *)ppv;
                  v20 = *(_OWORD *)((char *)this + 168);
                  if ( (*(int (__fastcall **)(void *, __int128 *, __int64 *))(v6 + 40))(ppv, &v20, &v25) >= 0
                    && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 128LL))(v25, *((_QWORD *)this + 11)) >= 0 )
                  {
                    (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v25 + 184LL))(v25, a2);
                  }
                  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v25);
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
              }
              DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 0);
            }
          }
          RegCloseKey(hKey);
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v28);
    return (unsigned int)DeviceProperties;
  }
  if ( !g_pAutoPlayForegroundControl )
    InitializeAutoPlayForegroundControl();
  v19 = &g_csAutoPlayForegroundControl;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
  if ( g_pAutoPlayForegroundControl )
  {
    v8 = *(_QWORD *)g_pAutoPlayForegroundControl;
    if ( *((_DWORD *)this + 52) )
    {
      v9 = (*(__int64 (**)(void))(v8 + 24))();
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v11 = 10;
LABEL_34:
        WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_5cfb007e7f5b31fb6b150d56335d977a_Traceguids, v9);
      }
    }
    else
    {
      v9 = (*(__int64 (**)(void))(v8 + 32))();
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v11 = 11;
        goto LABEL_34;
      }
    }
  }
  LeaveCriticalSection(&g_csAutoPlayForegroundControl);
  if ( *((_DWORD *)this + 52) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc,
            this,
            0x2Au,
            0LL) )
    {
      LastError = GetLastError();
      DeviceProperties = LastError;
      if ( LastError > 0 )
        DeviceProperties = (unsigned __int16)LastError | 0x80070000;
      CAutoplayHandler::Release(this);
    }
  }
  else
  {
    pUnk = 0LL;
    DeviceProperties = _SHCoCreateInstance(
                         (struct _GUID *)this + 9,
                         0LL,
                         4u,
                         1,
                         2u,
                         &GUID_c1fb73d0_ec3a_4ba2_b512_8cdb9187b6d1,
                         (LPVOID *)&pUnk);
    if ( DeviceProperties >= 0 )
    {
      v13 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_5cfb007e7f5b31fb6b150d56335d977a_Traceguids,
          v13);
      }
      DeviceProperties = ((__int64 (__fastcall *)(IUnknown *, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
                           pUnk,
                           *((_QWORD *)this + 10));
      if ( DeviceProperties >= 0 )
      {
        v29 = 0LL;
        v14 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))pUnk->lpVtbl->QueryInterface)(
                pUnk,
                &GUID_cfcc809f_295d_42e8_9ffc_424b33c487e6,
                &v29);
        v15 = *((_QWORD *)this + 11);
        v16 = v14 < 0
            ? ((__int64 (__fastcall *)(IUnknown *, __int64, const WCHAR *, const WCHAR *))pUnk->lpVtbl[1].AddRef)(
                pUnk,
                v15,
                &pszStart,
                L"DeviceArrival")
            : (*(unsigned __int64 (__fastcall **)(__int64, __int64, const WCHAR *, const WCHAR *, HWND))(*(_QWORD *)v29 + 48LL))(
                v29,
                v15,
                &pszStart,
                L"DeviceArrival",
                a2);
        DeviceProperties = v16;
        if ( v29 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
    }
    if ( pUnk )
      ((void (__fastcall *)(IUnknown *))pUnk->lpVtbl->Release)(pUnk);
  }
  return (unsigned int)DeviceProperties;
}
