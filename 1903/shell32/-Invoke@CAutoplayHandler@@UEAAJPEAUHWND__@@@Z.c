/*
 * XREFs of ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180316D30
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18004F6A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18009CB34 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A857C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BA6D4 (WPP_SF_d.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x1802704F8 (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x180275C24 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180315060 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180317AE0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayHandler::Invoke(CAutoplayHandler *this, HWND a2)
{
  int DeviceProperties; // ebx
  const WCHAR *v5; // rcx
  LSTATUS v6; // eax
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // eax
  CPublishedItemsService *v12; // rcx
  unsigned __int16 v13; // dx
  signed int LastError; // eax
  HRESULT v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  int v20[4]; // [rsp+50h] [rbp-49h] BYREF
  __int128 v21; // [rsp+60h] [rbp-39h] BYREF
  __int128 v22; // [rsp+70h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-19h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-11h] BYREF
  IUnknown *pUnk; // [rsp+90h] [rbp-9h] BYREF
  __int64 v26; // [rsp+98h] [rbp-1h] BYREF
  void *ppv; // [rsp+A0h] [rbp+7h] BYREF
  void *v28; // [rsp+A8h] [rbp+Fh] BYREF
  LPVOID v29; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+1Fh] BYREF

  DeviceProperties = 0;
  if ( *((_QWORD *)this + 12) )
  {
    v5 = (const WCHAR *)*((_QWORD *)this + 11);
    v29 = 0LL;
    DeviceProperties = GetDeviceProperties(v5, &v29);
    if ( DeviceProperties >= 0 )
    {
      pv = 0LL;
      DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)v29 + 48LL))(
                           v29,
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
            v28 = 0LL;
            if ( SHCoCreateInstance(
                   0LL,
                   &CLSID_AutoplayDeviceEventHandlerInfo,
                   0LL,
                   &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                   &v28) >= 0 )
            {
              v9 = *(_QWORD *)v28;
              v22 = *(_OWORD *)((char *)this + 168);
              DeviceProperties = (*(__int64 (__fastcall **)(void *, __int128 *, CAutoplayHandler *))(v9 + 48))(
                                   v28,
                                   &v22,
                                   this);
              if ( DeviceProperties >= 0 )
                DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 1);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v28);
          }
          else
          {
            DeviceProperties = CDeviceEventHandler::s_LaunchDXP(
                                 (const struct _GUID *)((char *)this + 168),
                                 *((char **)this + 11),
                                 *((const unsigned __int16 **)this + 12),
                                 0,
                                 v20);
            if ( DeviceProperties >= 0 )
            {
              if ( v20[0] )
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
                  v26 = 0LL;
                  v8 = *(_QWORD *)ppv;
                  v21 = v7;
                  if ( (*(int (__fastcall **)(void *, __int128 *, __int64 *))(v8 + 40))(ppv, &v21, &v26) >= 0
                    && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 128LL))(v26, *((_QWORD *)this + 11)) >= 0 )
                  {
                    (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v26 + 184LL))(v26, a2);
                  }
                  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v26);
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
              }
              DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 0);
            }
          }
          RegCloseKey(hKey);
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v29);
    return (unsigned int)DeviceProperties;
  }
  if ( !g_pAutoPlayForegroundControl )
    InitializeAutoPlayForegroundControl();
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
  if ( g_pAutoPlayForegroundControl )
  {
    v10 = *(_QWORD *)g_pAutoPlayForegroundControl;
    if ( *((_DWORD *)this + 52) )
    {
      v11 = (*(__int64 (**)(void))(v10 + 24))();
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v13 = 10;
LABEL_34:
        WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_65818d28b5f93749b55f5f41bb7d46d1_Traceguids, v11);
      }
    }
    else
    {
      v11 = (*(__int64 (**)(void))(v10 + 32))();
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v13 = 11;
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
                         (const struct _GUID *)this + 9,
                         0LL,
                         4u,
                         1,
                         2u,
                         &GUID_c1fb73d0_ec3a_4ba2_b512_8cdb9187b6d1,
                         (LPVOID *)&pUnk);
    if ( DeviceProperties >= 0 )
    {
      v15 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_65818d28b5f93749b55f5f41bb7d46d1_Traceguids,
          v15);
      }
      DeviceProperties = ((__int64 (__fastcall *)(IUnknown *, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
                           pUnk,
                           *((_QWORD *)this + 10));
      if ( DeviceProperties >= 0 )
      {
        v30 = 0LL;
        v16 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))pUnk->lpVtbl->QueryInterface)(
                pUnk,
                &GUID_cfcc809f_295d_42e8_9ffc_424b33c487e6,
                &v30);
        v17 = *((_QWORD *)this + 11);
        v18 = v16 < 0
            ? ((__int64 (__fastcall *)(IUnknown *, __int64, const WCHAR *, const WCHAR *))pUnk->lpVtbl[1].AddRef)(
                pUnk,
                v17,
                &pszStart,
                L"DeviceArrival")
            : (*(unsigned __int64 (__fastcall **)(__int64, __int64, const WCHAR *, const WCHAR *, HWND))(*(_QWORD *)v30 + 48LL))(
                v30,
                v17,
                &pszStart,
                L"DeviceArrival",
                a2);
        DeviceProperties = v18;
        if ( v30 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
    }
    if ( pUnk )
      ((void (__fastcall *)(IUnknown *))pUnk->lpVtbl->Release)(pUnk);
  }
  return (unsigned int)DeviceProperties;
}
