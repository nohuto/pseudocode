/*
 * XREFs of InternetTime_IsTimeSyncScheduled @ 0x180221DA8
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x18011B8D0 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 InternetTime_IsTimeSyncScheduled()
{
  BOOL v0; // edi
  __int64 v1; // rax
  int (__fastcall *v2)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *); // rax
  LPVOID v3; // rbx
  __int64 v4; // rbx
  __int128 v6; // [rsp+30h] [rbp-49h] BYREF
  __int64 v7; // [rsp+40h] [rbp-39h]
  __int128 v8; // [rsp+50h] [rbp-29h] BYREF
  __int64 v9; // [rsp+60h] [rbp-19h]
  __int128 v10; // [rsp+70h] [rbp-9h] BYREF
  __int64 v11; // [rsp+80h] [rbp+7h]
  __int128 v12; // [rsp+90h] [rbp+17h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+27h]
  int v14; // [rsp+E0h] [rbp+67h] BYREF
  LPVOID ppv; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v16; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v17; // [rsp+F8h] [rbp+7Fh] BYREF

  v0 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &ppv) >= 0 )
  {
    v6 = 0uLL;
    v7 = 0LL;
    v1 = *(_QWORD *)ppv;
    v8 = 0uLL;
    v9 = 0LL;
    v2 = *(int (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *))(v1 + 80);
    v7 = 0LL;
    v10 = 0uLL;
    v11 = 0LL;
    v12 = 0uLL;
    v13 = 0LL;
    if ( v2(ppv, &v12, &v10, &v6, &v8) >= 0 )
    {
      v3 = ppv;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)v3 + 56LL))(
             v3,
             L"\\Microsoft\\Windows\\Time Synchronization",
             &v17) >= 0 )
      {
        v4 = v17;
        v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v4 + 104LL))(
               v4,
               L"SynchronizeTime",
               &v16) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 72LL))(v16, &v14) >= 0 )
        {
          v0 = v14 != 1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v0;
}
