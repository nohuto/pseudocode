/*
 * XREFs of ?_Initialization@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18019AF1C
 * Callers:
 *     ?Register@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18019AA28 (-Register@-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@Syste.c)
 *     ?s_InitializationThread@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18019B0D0 (-s_InitializationThread@-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialController.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Initialization(
        __int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  bool v3; // cl
  wil *v4; // rcx
  int v5; // r15d
  const char *v6; // r9
  void *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v12; // [rsp+68h] [rbp+10h]
  __int16 v15; // [rsp+70h] [rbp+18h]

  v1 = a1;
  v15 = 0;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    v2 = 0LL;
LABEL_5:
    v3 = (int)RoInitialize(v2) >= 0;
    LOBYTE(v15) = v3;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(a1 + 8) == 2 )
  {
    v2 = 1LL;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a1 + 8) == 3 && CoInitializeEx(0LL, 6u) >= 0 )
    HIBYTE(v15) = 1;
LABEL_27:
  try
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    v12 = v5;
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v4);
    v1 = a1;
    v5 = v12;
  }
  try
  {
    if ( v5 < 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x573,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
      v6);
    v1 = a1;
    v5 = v12;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 48));
  *(_DWORD *)(v1 + 160) = v5;
  *(_BYTE *)(v1 + 40) = 0;
  if ( v5 >= 0 )
  {
    if ( *(_DWORD *)(v1 + 8) == 2 && !*(_QWORD *)(v1 + 152) )
      CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)(v1 + 152));
    *(_BYTE *)(v1 + 42) = 1;
  }
  v7 = *(void **)(v1 + 16);
  if ( v7 )
    SetEvent(v7);
  if ( *(int *)(v1 + 160) >= 0 && *(_BYTE *)(v1 + 41) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
    *(_BYTE *)(v1 + 41) = 0;
  }
  if ( v1 != -48 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v1 + 48));
  if ( (_BYTE)v15 )
    RoUninitialize(v7);
  if ( HIBYTE(v15) )
    CoUninitialize();
}
