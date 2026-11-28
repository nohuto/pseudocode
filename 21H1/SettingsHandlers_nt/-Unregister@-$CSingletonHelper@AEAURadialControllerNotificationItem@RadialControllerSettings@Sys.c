/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180196FE0
 * Callers:
 *     ??1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180192D30 (--1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA.c)
 *     ??1RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801937A4 (--1RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180194844 (--1RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180194F78 (--1RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180195260 (--1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@.c)
 *     ??1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180199E20 (--1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18019A8F0 (--1CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18019C270 (--1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18019CBE0 (--1CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801B62C4 (--1RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801B6A4C (--1CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Unregister(
        __int64 a1,
        RTL_SRWLOCK *a2)
{
  char v4; // r12
  _RTL_CRITICAL_SECTION *v5; // rdi
  _QWORD *v6; // r15
  _QWORD *i; // rbx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  _RTL_CRITICAL_SECTION *v10; // rbx
  HANDLE EventW; // r15
  char *v12; // rcx
  CO_MTA_USAGE_COOKIE v13; // rcx
  void *v14; // rcx
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h]

  if ( !*(_BYTE *)(a1 + 42) && *(_QWORD *)(a1 + 16) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)(a1 + 16), (LPDWORD)&v15);
  v4 = 0;
  LOBYTE(v15) = 0;
  v5 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  v16 = a1 + 96;
  v6 = (_QWORD *)(a1 + 24);
  for ( i = *(_QWORD **)(a1 + 24); i != v6; i = (_QWORD *)*i )
  {
    if ( i - 1 == (_QWORD *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v8 = (_QWORD *)*i;
      v9 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v9 != i )
        __fastfail(3u);
      *v9 = v8;
      v8[1] = v9;
      if ( a2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(a2 + 3);
      v4 = v15;
      break;
    }
  }
  if ( a1 != -96 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
    v5 = 0LL;
    v16 = 0LL;
  }
  v10 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v15 = a1 + 48;
  if ( !*(_DWORD *)(a1 + 88) && (_QWORD *)*v6 == v6 && !*(_BYTE *)(a1 + 144) && *(int *)(a1 + 160) >= 0 )
  {
    v4 = 1;
    *(_BYTE *)(a1 + 144) = 1;
    EventW = *(HANDLE *)(a1 + 136);
    if ( EventW )
      goto LABEL_24;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v12 = *(char **)(a1 + 136);
    *(_QWORD *)(a1 + 136) = 0LL;
    if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v12);
    *(_QWORD *)(a1 + 136) = EventW;
    if ( EventW )
LABEL_24:
      ResetEvent(EventW);
  }
  if ( a1 != -48 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    v10 = 0LL;
    v15 = 0LL;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    *(_BYTE *)(a1 + 42) = 0;
    *(_DWORD *)(a1 + 160) = -2147418113;
    v13 = *(CO_MTA_USAGE_COOKIE *)(a1 + 152);
    if ( v13 )
    {
      CoDecrementMTAUsage(v13);
      *(_QWORD *)(a1 + 152) = 0LL;
    }
    *(_BYTE *)(a1 + 144) = 0;
    v14 = *(void **)(a1 + 136);
    if ( v14 )
      SetEvent(v14);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  if ( v10 )
    LeaveCriticalSection(v10);
  if ( v5 )
    LeaveCriticalSection(v5);
}
