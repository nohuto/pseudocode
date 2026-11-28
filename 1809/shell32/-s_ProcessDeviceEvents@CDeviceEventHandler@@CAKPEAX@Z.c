/*
 * XREFs of ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18026F1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800437B0 (-SHCoInitialize@@YAJXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCLSIDFromString @ 0x180081C70 (SHCLSIDFromString.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     DPA_DeletePtr @ 0x1800AC340 (DPA_DeletePtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     WPP_SF_SS @ 0x1801B84DC (WPP_SF_SS.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1802679F0 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x180267E0C (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18026829C (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x18026AAE0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x18026E9EC (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x18026ED34 (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x180313BFC (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18041A9E8 (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x18041AC88 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x18041ADC0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x18041AE50 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::s_ProcessDeviceEvents(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE CurrentThread; // rax
  DWORD ThreadId; // r13d
  unsigned int v5; // ebx
  int v6; // ecx
  CPublishedItemsService *v7; // rcx
  __int64 v8; // r8
  int v9; // edi
  DWORD TickCount; // ebx
  int v11; // ecx
  char *v12; // rsi
  int v13; // ebx
  LSTATUS RecommededAndRegisteredApps; // edi
  LSTATUS v15; // eax
  CAutoplayDeviceDataManager *v16; // rcx
  int v17; // eax
  SHORT AsyncKeyState; // ax
  int v19; // r8d
  struct IAutoPlayUI *v20; // rbx
  unsigned __int16 v21; // dx
  int v22; // r9d
  int v24[2]; // [rsp+58h] [rbp-B0h] BYREF
  CAutoplayDeviceData *v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v27; // [rsp+70h] [rbp-98h] BYREF
  struct IAutoPlayUI *v28; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-80h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp-78h] BYREF
  DWORD pdwType; // [rsp+94h] [rbp-74h] BYREF
  CLSID pclsid; // [rsp+98h] [rbp-70h] BYREF
  OLECHAR sz[40]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pvData[264]; // [rsp+F8h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_AutoPlay_ProcessDevicesEventsThread_Start, a3);
  CurrentThread = GetCurrentThread();
  ThreadId = GetThreadId(CurrentThread);
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v5 = CDeviceEventHandler::s_dwThreadIDQueueOwner;
  if ( !CDeviceEventHandler::s_dwThreadIDQueueOwner )
  {
    if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
      v6 = *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
    else
      v6 = 0;
    if ( v6 > 0 )
      v5 = ThreadId;
    CDeviceEventHandler::s_dwThreadIDQueueOwner = v5;
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  if ( v5 == ThreadId )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_5a0cbd7c211a33a2b1d8a6bb7ccb8b6d_Traceguids,
        ThreadId);
    }
    LODWORD(v26) = SHCoInitialize();
    if ( (int)v26 >= 0 )
    {
      v9 = 1;
      v24[1] = 1;
      while ( 1 )
      {
        TickCount = GetTickCount();
        while ( 1 )
        {
          v11 = CDeviceEventHandler::s_dpaDeviceInterfaceEvents
              ? *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents
              : 0;
          if ( v11 || GetTickCount() - TickCount >= 0xC8 )
            break;
          Sleep(0x19u);
        }
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
        v12 = (char *)g_pfn_DPA_DeletePtr(CDeviceEventHandler::s_dpaDeviceInterfaceEvents, 0);
        if ( !v12 )
        {
          v9 = 0;
          v24[1] = 0;
          CDeviceEventHandler::s_dwThreadIDQueueOwner = 0;
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
        }
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !v12 )
          goto LABEL_63;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x25u,
            (__int64)&WPP_5a0cbd7c211a33a2b1d8a6bb7ccb8b6d_Traceguids,
            *((const wchar_t **)v12 + 6),
            *((_QWORD *)v12 + 3));
        }
        v13 = 1;
        if ( CompareStringOrdinal(*((LPCWCH *)v12 + 6), -1, L"DeviceRemoval", -1, 1) == 2 )
        {
          CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(*((LPCWCH *)v12 + 3));
        }
        else if ( CompareStringOrdinal(*((LPCWCH *)v12 + 6), -1, L"DeviceArrival", -1, 1) == 2 )
        {
          LODWORD(ppv) = 1;
          v24[0] = 0;
          pcbData = 0;
          pv = 0LL;
          RecommededAndRegisteredApps = 0;
          v27 = 0LL;
          if ( StringFromGUID2((const GUID *const)(v12 + 8), sz, 39) )
            RecommededAndRegisteredApps = _GetRecommededAndRegisteredApps(sz, &v27, (int *)&pcbData);
          if ( RecommededAndRegisteredApps >= 0 )
          {
            ClearDeviceStage(*((const unsigned __int16 **)v12 + 3));
          }
          else
          {
            v15 = CDeviceEventHandler::s_ConditionallyLaunchDXP(
                    (struct _GUID *)(v12 + 8),
                    *((LPCWSTR *)v12 + 3),
                    *((unsigned int *)v12 + 10),
                    (int *)&ppv,
                    v24,
                    (LPWSTR *)&pv);
            v13 = (int)ppv;
            RecommededAndRegisteredApps = v15;
          }
          if ( RecommededAndRegisteredApps < 0 )
            goto LABEL_59;
          if ( v13 && !*((_DWORD *)v12 + 10) )
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x26u,
                (__int64)&WPP_5a0cbd7c211a33a2b1d8a6bb7ccb8b6d_Traceguids);
            }
            CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
            v17 = CAutoplayDeviceDataManager::AddDeviceData(
                    v16,
                    *((const unsigned __int16 **)v12 + 3),
                    (const struct _GUID *)(v12 + 8),
                    &v25);
            RecommededAndRegisteredApps = v17;
            if ( v17 >= 0 )
            {
              memset_0(pvData, 0, 0x208uLL);
              pcbData = 520;
              RecommededAndRegisteredApps = SHGetValueW(
                                              HKEY_LOCAL_MACHINE,
                                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                                              0LL,
                                              &pdwType,
                                              pvData,
                                              &pcbData);
              if ( RecommededAndRegisteredApps >= 0 )
              {
                ppv = 0LL;
                SHCLSIDFromString(pvData, &pclsid);
                RecommededAndRegisteredApps = CoCreateInstance(
                                                &pclsid,
                                                0LL,
                                                1u,
                                                &GUID_4d0bbc56_877f_463a_8252_8853f813470f,
                                                &ppv);
                if ( RecommededAndRegisteredApps >= 0 )
                {
                  RecommededAndRegisteredApps = CAutoplayDeviceData::SetUI(v25, (struct IAutoPlayUI *)ppv);
                  if ( RecommededAndRegisteredApps >= 0 )
                  {
                    AsyncKeyState = GetAsyncKeyState(16);
                    v19 = 0;
                    if ( AsyncKeyState < 0 )
                      v19 = 33;
                    RecommededAndRegisteredApps = (*(__int64 (__fastcall **)(LPVOID, __int64 *, char *, _QWORD, int, int, _QWORD, unsigned __int16 *, LPVOID))(*(_QWORD *)ppv + 32LL))(
                                                    ppv,
                                                    &g_AutoplayDeviceDataManager,
                                                    v12 + 8,
                                                    *((_QWORD *)v12 + 3),
                                                    v19,
                                                    v24[0],
                                                    *((_QWORD *)v12 + 4),
                                                    v27,
                                                    pv);
                    if ( RecommededAndRegisteredApps < 0 )
                      CAutoplayDeviceDataManager::RemoveUI(
                        (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                        *((LPCWSTR *)v12 + 3));
                  }
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
              }
              goto LABEL_55;
            }
            if ( v17 == -2147024713 )
            {
              RecommededAndRegisteredApps = CAutoplayDeviceData::GetUI(v25, &v28);
              if ( RecommededAndRegisteredApps >= 0 )
              {
                v20 = v28;
                (*(void (__fastcall **)(struct IAutoPlayUI *, _QWORD))(*(_QWORD *)v28 + 104LL))(
                  v28,
                  *((_QWORD *)v12 + 3));
                (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)v20 + 16LL))(v20);
              }
LABEL_55:
              CAutoplayDeviceData::Release(v25);
            }
            LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          }
          if ( RecommededAndRegisteredApps < 0 )
          {
LABEL_59:
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x27u,
                (__int64)&WPP_5a0cbd7c211a33a2b1d8a6bb7ccb8b6d_Traceguids,
                RecommededAndRegisteredApps);
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v27);
        }
        CDeviceEventInfo::`scalar deleting destructor'((LPVOID *)v12, 1);
        v9 = v24[1];
LABEL_63:
        if ( !v9 )
        {
          if ( !(_DWORD)v26 )
            CoUninitialize();
          break;
        }
      }
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v21 = 40;
      v22 = ThreadId;
LABEL_73:
      WPP_SF_d(*((_QWORD *)v7 + 2), v21, (__int64)&WPP_5a0cbd7c211a33a2b1d8a6bb7ccb8b6d_Traceguids, v22);
    }
  }
  else if ( v5 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v21 = 41;
      v22 = v5;
      goto LABEL_73;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v7, (__int64)&ShellTask_AutoPlay_ProcessDevicesEventsThread_Stop, v8);
  return 1LL;
}
