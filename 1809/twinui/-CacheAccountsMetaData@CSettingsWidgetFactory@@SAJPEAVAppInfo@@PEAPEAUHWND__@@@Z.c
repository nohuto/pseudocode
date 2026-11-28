/*
 * XREFs of ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x180364108
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x180360FB4 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800996E8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x1801110E0 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x180363FDC (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     GetWABWindowForAppWindow @ 0x180365038 (GetWABWindowForAppWindow.c)
 */

__int64 __fastcall CSettingsWidgetFactory::CacheAccountsMetaData(struct AppInfo *a1, HWND *a2)
{
  signed int Error; // esi
  HWND WABWindowForAppWindow; // rax
  DWORD TickCount; // r15d
  HANDLE EventW; // rbx
  signed int v8; // eax
  HWND v9; // rcx
  HANDLE v10; // rax
  HANDLE v11; // rdi
  HANDLE CurrentProcess; // rax
  unsigned int v13; // eax
  DWORD v14; // eax
  HANDLE TargetHandle; // [rsp+40h] [rbp-28h] BYREF
  _QWORD Parameter[4]; // [rsp+48h] [rbp-20h] BYREF
  DWORD dwProcessId; // [rsp+A0h] [rbp+38h] BYREF
  HANDLE hObject; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+48h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+B8h] [rbp+50h] BYREF

  Error = 0;
  *a2 = 0LL;
  if ( *((_DWORD *)a1 + 4) == 1 )
  {
    WABWindowForAppWindow = (HWND)GetWABWindowForAppWindow(*((_QWORD *)a1 + 3));
    if ( WABWindowForAppWindow )
    {
      *a2 = WABWindowForAppWindow;
      return (unsigned int)Error;
    }
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
      Parameter,
      *((const unsigned __int16 **)a1 + 22),
      0x3A98u);
    v20 = 0LL;
    TickCount = GetTickCount();
    Error = CoreQueryWindowService(
              *((_QWORD *)a1 + 3),
              &IID_IImmersiveAccountsSettings,
              &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
              &v20);
    if ( Error < 0 )
      goto LABEL_27;
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hObject);
    TargetHandle = (HANDLE)-1LL;
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    if ( EventW )
    {
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      v9 = (HWND)*((_QWORD *)a1 + 3);
      hObject = EventW;
      GetWindowThreadProcessId(v9, &dwProcessId);
      v10 = OpenProcess(0x40u, 0, dwProcessId);
      CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&hTargetProcessHandle, (__int64)v10);
      v11 = hTargetProcessHandle;
      if ( hTargetProcessHandle )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, EventW, v11, &TargetHandle, 2u, 0, 0) )
        Error = ResultFromKnownLastError();
      CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&hTargetProcessHandle);
    }
    else
    {
      v8 = ResultFromKnownLastError();
      EventW = hObject;
      Error = v8;
    }
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(__int64, _QWORD, DWORD *))(*(_QWORD *)v20 + 24LL))(
                v20,
                (unsigned int)TargetHandle,
                &dwProcessId);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      if ( !dwProcessId )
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
    CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&hObject);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  return (unsigned int)Error;
}
