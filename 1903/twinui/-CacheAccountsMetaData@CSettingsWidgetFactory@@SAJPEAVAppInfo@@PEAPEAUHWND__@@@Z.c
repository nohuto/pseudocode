/*
 * XREFs of ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1803849F8
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803818D4 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x180132648 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803848CC (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     GetWABWindowForAppWindow @ 0x180385940 (GetWABWindowForAppWindow.c)
 */

__int64 __fastcall CSettingsWidgetFactory::CacheAccountsMetaData(AppInfo *pAppInfo, HWND__ **phwndWAB)
{
  int Error; // esi
  HWND__ *WABWindowForAppWindow; // rax
  DWORD TickCount; // r15d
  HANDLE EventW; // rbx
  HRESULT v8; // eax
  HWND__ *hWndSource; // rcx
  unsigned __int8 *v10; // rax
  void *obj; // rdi
  HANDLE CurrentProcess; // rax
  unsigned int v13; // eax
  DWORD v14; // eax
  void *hEventApp; // [rsp+40h] [rbp-28h] BYREF
  CImmersiveDebuggerAwareRPCTimeout rpcTimeout; // [rsp+48h] [rbp-20h] BYREF
  int bCompleted; // [rsp+A0h] [rbp+38h] BYREF
  CAutoHandle<void *> spEventMedIL; // [rsp+A8h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAccountsSettings> spImmersiveAccountsSettings; // [rsp+B0h] [rbp+48h] BYREF
  CAutoHandle<void *> shProcess; // [rsp+B8h] [rbp+50h] BYREF

  Error = 0;
  *phwndWAB = 0LL;
  if ( pAppInfo->_context == SettingsContext_ImmersiveApplication )
  {
    WABWindowForAppWindow = GetWABWindowForAppWindow(pAppInfo->_hWndSource);
    if ( WABWindowForAppWindow )
    {
      *phwndWAB = WABWindowForAppWindow;
      return (unsigned int)Error;
    }
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
      &rpcTimeout,
      pAppInfo->_spszPackageMoniker._pszStringData,
      0x3A98u);
    spImmersiveAccountsSettings.ptr_ = 0LL;
    TickCount = GetTickCount();
    Error = CoreQueryWindowService(
              pAppInfo->_hWndSource,
              &IID_IImmersiveAccountsSettings,
              &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
              &spImmersiveAccountsSettings);
    if ( Error < 0 )
      goto LABEL_27;
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spEventMedIL);
    hEventApp = (void *)-1LL;
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    if ( EventW )
    {
      if ( (unsigned __int64)spEventMedIL._obj - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(spEventMedIL._obj);
      hWndSource = pAppInfo->_hWndSource;
      spEventMedIL._obj = EventW;
      GetWindowThreadProcessId(hWndSource, (LPDWORD)&bCompleted);
      v10 = (unsigned __int8 *)OpenProcess(0x40u, 0, bCompleted);
      CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v10);
      obj = shProcess._obj;
      if ( shProcess._obj )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, EventW, obj, &hEventApp, 2u, 0, 0) )
        Error = ResultFromKnownLastError();
      CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shProcess);
    }
    else
    {
      v8 = ResultFromKnownLastError();
      EventW = spEventMedIL._obj;
      Error = v8;
    }
    if ( Error >= 0 )
    {
      Error = spImmersiveAccountsSettings.ptr_->RequestSettings(
                spImmersiveAccountsSettings.ptr_,
                (unsigned int)hEventApp,
                &bCompleted);
      CBaseRPCTimeout::Disarm(&rpcTimeout);
      if ( !bCompleted )
      {
        v13 = GetTickCount() - TickCount;
        if ( Error >= 0 )
        {
          if ( v13 >= 0x3A98 )
          {
LABEL_25:
            Error = -2147023436;
            goto LABEL_26;
          }
          v14 = WaitForSingleObject(EventW, 15000 - v13);
          if ( v14 )
          {
            if ( v14 != 128 )
            {
              if ( v14 != 258 )
              {
                if ( v14 == -1 )
                  Error = ResultFromKnownLastError();
                else
                  Error = -2147418113;
                goto LABEL_26;
              }
              goto LABEL_25;
            }
            Error = -2147024161;
          }
        }
      }
    }
LABEL_26:
    CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&spEventMedIL);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveAccountsSettings);
    CBaseRPCTimeout::Disarm(&rpcTimeout);
  }
  return (unsigned int)Error;
}
