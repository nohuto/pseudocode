/*
 * XREFs of InternetTime_IsTimeSyncScheduled @ 0x1801E10C8
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1800ED0B0 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 InternetTime_IsTimeSyncScheduled()
{
  BOOL v0; // ebx
  __int64 v1; // rax
  int (__fastcall *v2)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *); // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  LPVOID v5; // rcx
  __int128 v7; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+40h] [rbp-29h]
  __int128 v9; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int128 v11; // [rsp+70h] [rbp+7h] BYREF
  __int64 v12; // [rsp+80h] [rbp+17h]
  __int128 v13; // [rsp+90h] [rbp+27h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+37h]
  int v15; // [rsp+D0h] [rbp+67h] BYREF
  LPVOID ppv; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v18; // [rsp+E8h] [rbp+7Fh] BYREF

  v0 = 0;
  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &ppv) >= 0 )
  {
    v7 = 0LL;
    v14 = 0LL;
    v1 = *(_QWORD *)ppv;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v2 = *(int (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *))(v1 + 80);
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    if ( v2(ppv, &v13, &v11, &v9, &v7) >= 0 )
    {
      v18 = 0LL;
      if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)ppv + 56LL))(
             ppv,
             L"\\Microsoft\\Windows\\Time Synchronization",
             &v18) >= 0 )
      {
        v17 = 0LL;
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v18 + 104LL))(
               v18,
               L"SynchronizeTime",
               &v17) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 72LL))(v17, &v15) >= 0 )
        {
          v0 = v15 != 1;
        }
        v3 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
        }
      }
      v4 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
  }
  v5 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v0;
}
