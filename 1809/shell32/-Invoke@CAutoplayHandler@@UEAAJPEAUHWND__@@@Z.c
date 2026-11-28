/*
 * XREFs of ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180310A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007E870 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x180269688 (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x18026EEEC (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x18030ED30 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180311880 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayHandler::Invoke(CAutoplayHandler *this, HWND a2)
{
  int DeviceProperties; // ebx
  const WCHAR *v5; // rcx
  LSTATUS v6; // eax
  __int128 v7; // xmm0
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  CPublishedItemsService *v14; // rcx
  unsigned __int16 v15; // dx
  signed int LastError; // eax
  HRESULT v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  int v22[4]; // [rsp+50h] [rbp-59h] BYREF
  __int128 v23; // [rsp+60h] [rbp-49h] BYREF
  __int128 v24; // [rsp+70h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-29h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-21h] BYREF
  IUnknown *pUnk; // [rsp+90h] [rbp-19h] BYREF
  __int64 v28; // [rsp+98h] [rbp-11h] BYREF
  BYTE v29[8]; // [rsp+A0h] [rbp-9h] BYREF
  int v30; // [rsp+A8h] [rbp-1h] BYREF
  void *ppv; // [rsp+B0h] [rbp+7h] BYREF
  void *v32; // [rsp+B8h] [rbp+Fh] BYREF
  LPVOID v33; // [rsp+C0h] [rbp+17h] BYREF
  __int64 v34; // [rsp+C8h] [rbp+1Fh] BYREF

  DeviceProperties = 0;
  if ( *((_QWORD *)this + 12) )
  {
    v5 = (const WCHAR *)*((_QWORD *)this + 11);
    v33 = 0LL;
    DeviceProperties = GetDeviceProperties(v5, &v33);
    if ( DeviceProperties >= 0 )
    {
      pv = 0LL;
      DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)v33 + 48LL))(
                           v33,
                           L"DeviceHandlers",
                           &pv);
      if ( DeviceProperties >= 0 )
      {
        v6 = RegCreateKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
               0,
               0LL,
               0,
               0x20006u,
               0LL,
               &hKey,
               0LL);
        DeviceProperties = v6;
        if ( v6 > 0 )
          DeviceProperties = (unsigned __int16)v6 | 0x80070000;
        if ( DeviceProperties >= 0 )
        {
          if ( StrCmpW(*((PCWSTR *)this + 2), L"MSDoDxp") )
          {
            v32 = 0LL;
            if ( SHCoCreateInstance(
                   0LL,
                   &CLSID_AutoplayDeviceEventHandlerInfo,
                   0LL,
                   &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                   &v32) >= 0 )
            {
              v10 = *(_QWORD *)v32;
              v24 = *(_OWORD *)((char *)this + 168);
              DeviceProperties = (*(__int64 (__fastcall **)(void *, __int128 *, CAutoplayHandler *))(v10 + 48))(
                                   v32,
                                   &v24,
                                   this);
              if ( DeviceProperties >= 0 )
              {
                v30 = 1;
                v11 = _RegSetKeyValue(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 4u, (BYTE *)&v30, 4u);
                DeviceProperties = v11;
                if ( v11 > 0 )
                  DeviceProperties = (unsigned __int16)v11 | 0x80070000;
              }
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v32);
          }
          else
          {
            DeviceProperties = CDeviceEventHandler::s_LaunchDXP(
                                 (const struct _GUID *)((char *)this + 168),
                                 *((char **)this + 11),
                                 *((const unsigned __int16 **)this + 12),
                                 0,
                                 v22);
            if ( DeviceProperties >= 0 )
            {
              if ( v22[0] )
              {
                ppv = 0LL;
                if ( SHCoCreateInstance(
                       0LL,
                       &CLSID_AutoplayDeviceEventHandlerInfo,
                       0LL,
                       &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                       &ppv) >= 0 )
                {
                  v7 = *(_OWORD *)((char *)this + 168);
                  v28 = 0LL;
                  v8 = *(_QWORD *)ppv;
                  v23 = v7;
                  if ( (*(int (__fastcall **)(void *, __int128 *, __int64 *))(v8 + 40))(ppv, &v23, &v28) >= 0
                    && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 128LL))(v28, *((_QWORD *)this + 11)) >= 0 )
                  {
                    (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v28 + 184LL))(v28, a2);
                  }
                  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
              }
              *(_DWORD *)v29 = 0;
              v9 = _RegSetKeyValue(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 4u, v29, 4u);
              DeviceProperties = v9;
              if ( v9 > 0 )
                DeviceProperties = (unsigned __int16)v9 | 0x80070000;
            }
          }
          RegCloseKey(hKey);
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v33);
    return (unsigned int)DeviceProperties;
  }
  if ( !g_pAutoPlayForegroundControl )
    InitializeAutoPlayForegroundControl();
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
  if ( g_pAutoPlayForegroundControl )
  {
    v12 = *(_QWORD *)g_pAutoPlayForegroundControl;
    if ( *((_DWORD *)this + 52) )
    {
      v13 = (*(__int64 (**)(void))(v12 + 24))();
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v15 = 10;
LABEL_36:
        WPP_SF_d(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_65818d28b5f93749b55f5f41bb7d46d1_Traceguids, v13);
      }
    }
    else
    {
      v13 = (*(__int64 (**)(void))(v12 + 32))();
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v15 = 11;
        goto LABEL_36;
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
                         (const struct _GUID *)this + 9,
                         0LL,
                         4u,
                         1,
                         2,
                         &GUID_c1fb73d0_ec3a_4ba2_b512_8cdb9187b6d1,
                         (LPVOID *)&pUnk);
    if ( DeviceProperties >= 0 )
    {
      v17 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_65818d28b5f93749b55f5f41bb7d46d1_Traceguids,
          v17);
      }
      DeviceProperties = ((__int64 (__fastcall *)(IUnknown *, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
                           pUnk,
                           *((_QWORD *)this + 10));
      if ( DeviceProperties >= 0 )
      {
        v34 = 0LL;
        v18 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))pUnk->lpVtbl->QueryInterface)(
                pUnk,
                &GUID_cfcc809f_295d_42e8_9ffc_424b33c487e6,
                &v34);
        v19 = *((_QWORD *)this + 11);
        v20 = v18 < 0
            ? ((__int64 (__fastcall *)(IUnknown *, __int64, const WCHAR *, const WCHAR *))pUnk->lpVtbl[1].AddRef)(
                pUnk,
                v19,
                &pszStart,
                L"DeviceArrival")
            : (*(unsigned __int64 (__fastcall **)(__int64, __int64, const WCHAR *, const WCHAR *, HWND))(*(_QWORD *)v34 + 48LL))(
                v34,
                v19,
                &pszStart,
                L"DeviceArrival",
                a2);
        DeviceProperties = v20;
        if ( v34 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
    }
    if ( pUnk )
      ((void (__fastcall *)(IUnknown *))pUnk->lpVtbl->Release)(pUnk);
  }
  return (unsigned int)DeviceProperties;
}
