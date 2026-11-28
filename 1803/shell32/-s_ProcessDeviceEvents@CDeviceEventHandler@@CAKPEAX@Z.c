/*
 * XREFs of ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180227AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18002B5C4 (-SHCoInitialize@@YAJXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DPA_DeletePtr @ 0x180094170 (DPA_DeletePtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     SHCLSIDFromString @ 0x18009F260 (SHCLSIDFromString.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180174434 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180174454 (WPP_SF_d.c)
 *     WPP_SF_SS @ 0x1801746A4 (WPP_SF_SS.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x180220E30 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x180221188 (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1802215B0 (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?PublishDeviceIDWnf@@YAJ_NPEBG@Z @ 0x18022340C (-PublishDeviceIDWnf@@YAJ_NPEBG@Z.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1802239D8 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x180227328 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x180227650 (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x1802B67E0 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803B0454 (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x1803B06C8 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1803B07F0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x1803B0874 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::s_ProcessDeviceEvents(__int64 a1)
{
  HANDLE CurrentThread; // rax
  int v2; // edi
  unsigned int v3; // ebx
  int v4; // ecx
  _QWORD *v5; // rcx
  int v6; // esi
  DWORD TickCount; // ebx
  int v8; // ecx
  char *v9; // rdi
  int v10; // ebx
  int v11; // eax
  int v12; // eax
  LSTATUS RecommededAndRegisteredApps; // esi
  LSTATUS v14; // eax
  CAutoplayDeviceDataManager *v15; // rcx
  int v16; // eax
  SHORT AsyncKeyState; // ax
  int v18; // r8d
  unsigned __int16 *v19; // rbx
  struct IAutoPlayUI *v20; // rbx
  unsigned __int16 v21; // dx
  int v22; // r9d
  unsigned __int16 *v24; // [rsp+58h] [rbp-B0h] BYREF
  int v25; // [rsp+60h] [rbp-A8h] BYREF
  int v26; // [rsp+64h] [rbp-A4h]
  __int64 v27; // [rsp+68h] [rbp-A0h]
  CAutoplayDeviceData *v28; // [rsp+70h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h]
  struct IAutoPlayUI *v30; // [rsp+80h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-70h] BYREF
  DWORD pdwType; // [rsp+9Ch] [rbp-6Ch] BYREF
  CLSID pclsid; // [rsp+A0h] [rbp-68h] BYREF
  OLECHAR sz[40]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR pvData[264]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_AutoPlay_ProcessDevicesEventsThread_Start);
  CurrentThread = GetCurrentThread();
  LODWORD(v27) = GetThreadId(CurrentThread);
  v2 = v27;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v3 = CDeviceEventHandler::s_dwThreadIDQueueOwner;
  if ( !CDeviceEventHandler::s_dwThreadIDQueueOwner )
  {
    if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
      v4 = *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
    else
      v4 = 0;
    if ( v4 > 0 )
      v3 = v27;
    CDeviceEventHandler::s_dwThreadIDQueueOwner = v3;
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  if ( v3 == (_DWORD)v27 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_71f4cd0759d936d33f848ac8ba4e4707_Traceguids,
        v27);
    LODWORD(v29) = SHCoInitialize();
    if ( (int)v29 >= 0 )
    {
      v6 = 1;
      v26 = 1;
      while ( 1 )
      {
        TickCount = GetTickCount();
        while ( 1 )
        {
          v8 = CDeviceEventHandler::s_dpaDeviceInterfaceEvents
             ? *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents
             : 0;
          if ( v8 || GetTickCount() - TickCount >= 0xC8 )
            break;
          Sleep(0x19u);
        }
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
        v9 = (char *)g_pfn_DPA_DeletePtr(CDeviceEventHandler::s_dpaDeviceInterfaceEvents, 0);
        if ( !v9 )
        {
          v6 = 0;
          v26 = 0;
          CDeviceEventHandler::s_dwThreadIDQueueOwner = 0;
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
        }
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !v9 )
          goto LABEL_74;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x25u,
            (__int64)&WPP_71f4cd0759d936d33f848ac8ba4e4707_Traceguids,
            *((const wchar_t **)v9 + 6),
            *((_QWORD *)v9 + 3));
        v10 = 1;
        if ( CompareStringOrdinal(*((LPCWCH *)v9 + 6), -1, L"DeviceRemoval", -1, 1) == 2 )
        {
          v11 = PublishDeviceIDWnf(0, *((const unsigned __int16 **)v9 + 3));
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xD53,
              (__int64)"shell\\shell32\\autoplay.cpp",
              (const char *)(unsigned int)v11);
          CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(*((LPCWCH *)v9 + 3));
          goto LABEL_73;
        }
        if ( CompareStringOrdinal(*((LPCWCH *)v9 + 6), -1, L"DeviceArrival", -1, 1) == 2 )
          break;
LABEL_73:
        CDeviceEventInfo::`scalar deleting destructor'((LPVOID *)v9, 1);
        v6 = v26;
LABEL_74:
        if ( !v6 )
        {
          if ( !(_DWORD)v29 )
            CoUninitialize();
          v2 = v27;
          goto LABEL_78;
        }
      }
      v12 = PublishDeviceIDWnf(1, *((const unsigned __int16 **)v9 + 3));
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD58,
          (__int64)"shell\\shell32\\autoplay.cpp",
          (const char *)(unsigned int)v12);
      pv = 0LL;
      v25 = 0;
      RecommededAndRegisteredApps = 0;
      pcbData = 0;
      v24 = 0LL;
      LODWORD(ppv) = 1;
      if ( StringFromGUID2((const GUID *const)(v9 + 8), sz, 39) )
        RecommededAndRegisteredApps = _GetRecommededAndRegisteredApps(sz, &v24, (int *)&pcbData);
      if ( RecommededAndRegisteredApps >= 0 )
      {
        ClearDeviceStage(*((const unsigned __int16 **)v9 + 3));
      }
      else
      {
        v14 = CDeviceEventHandler::s_ConditionallyLaunchDXP(
                (struct _GUID *)(v9 + 8),
                *((LPCWSTR *)v9 + 3),
                *((_DWORD *)v9 + 10),
                (int *)&ppv,
                &v25,
                (LPWSTR *)&pv);
        v10 = (int)ppv;
        RecommededAndRegisteredApps = v14;
      }
      if ( RecommededAndRegisteredApps < 0 )
      {
        v19 = v24;
      }
      else
      {
        if ( !v10 || *((_DWORD *)v9 + 10) )
        {
          v19 = v24;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x26u,
              (__int64)&WPP_71f4cd0759d936d33f848ac8ba4e4707_Traceguids);
          CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
          v16 = CAutoplayDeviceDataManager::AddDeviceData(
                  v15,
                  *((const unsigned __int16 **)v9 + 3),
                  (const struct _GUID *)(v9 + 8),
                  &v28);
          RecommededAndRegisteredApps = v16;
          if ( v16 < 0 )
          {
            if ( v16 == -2147024713 )
            {
              RecommededAndRegisteredApps = CAutoplayDeviceData::GetUI(v28, &v30);
              if ( RecommededAndRegisteredApps >= 0 )
              {
                v20 = v30;
                (*(void (__fastcall **)(struct IAutoPlayUI *, _QWORD))(*(_QWORD *)v30 + 104LL))(
                  v30,
                  *((_QWORD *)v9 + 3));
                (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)v20 + 16LL))(v20);
              }
              CAutoplayDeviceData::Release(v28);
            }
            v19 = v24;
          }
          else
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
            if ( RecommededAndRegisteredApps < 0 )
            {
              v19 = v24;
            }
            else
            {
              ppv = 0LL;
              SHCLSIDFromString(pvData, &pclsid);
              RecommededAndRegisteredApps = CoCreateInstance(
                                              &pclsid,
                                              0LL,
                                              1u,
                                              &GUID_4d0bbc56_877f_463a_8252_8853f813470f,
                                              &ppv);
              if ( RecommededAndRegisteredApps < 0
                || (RecommededAndRegisteredApps = CAutoplayDeviceData::SetUI(v28, (struct IAutoPlayUI *)ppv),
                    RecommededAndRegisteredApps < 0) )
              {
                v19 = v24;
              }
              else
              {
                AsyncKeyState = GetAsyncKeyState(16);
                v18 = 0;
                v19 = v24;
                if ( AsyncKeyState < 0 )
                  v18 = 33;
                RecommededAndRegisteredApps = (*(__int64 (__fastcall **)(LPVOID, __int64 *, char *, _QWORD, int, int, _QWORD, unsigned __int16 *, LPVOID))(*(_QWORD *)ppv + 32LL))(
                                                ppv,
                                                &g_AutoplayDeviceDataManager,
                                                v9 + 8,
                                                *((_QWORD *)v9 + 3),
                                                v18,
                                                v25,
                                                *((_QWORD *)v9 + 4),
                                                v24,
                                                pv);
                if ( RecommededAndRegisteredApps < 0 )
                  CAutoplayDeviceDataManager::RemoveUI(
                    (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                    *((LPCWSTR *)v9 + 3));
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
            }
            CAutoplayDeviceData::Release(v28);
          }
          LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
        }
        if ( RecommededAndRegisteredApps >= 0 )
          goto LABEL_72;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x27u,
          (__int64)&WPP_71f4cd0759d936d33f848ac8ba4e4707_Traceguids,
          RecommededAndRegisteredApps);
LABEL_72:
      CoTaskMemFree(pv);
      CoTaskMemFree(v19);
      goto LABEL_73;
    }
LABEL_78:
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v21 = 40;
      v22 = v2;
LABEL_85:
      WPP_SF_d(v5[2], v21, (__int64)&WPP_71f4cd0759d936d33f848ac8ba4e4707_Traceguids, v22);
    }
  }
  else if ( v3 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v21 = 41;
      v22 = v3;
      goto LABEL_85;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v5, &ShellTask_AutoPlay_ProcessDevicesEventsThread_Stop);
  return 1LL;
}
