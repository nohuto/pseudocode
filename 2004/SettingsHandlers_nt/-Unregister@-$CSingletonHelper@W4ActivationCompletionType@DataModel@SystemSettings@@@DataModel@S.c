/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18008A0EC
 * Callers:
 *     ??1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180083490 (--1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CActivationChangePK@DataModel@SystemSettings@@UEAA@XZ @ 0x180083B70 (--1CActivationChangePK@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800840D0 (--1CLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ @ 0x1800845F0 (--1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CActivationSupportActivateInstructions@DataModel@SystemSettings@@UEAA@XZ @ 0x180084CF0 (--1CActivationSupportActivateInstructions@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CActivationGetHelpActivate@DataModel@SystemSettings@@UEAA@XZ @ 0x180084F70 (--1CActivationGetHelpActivate@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CActivationPhoneActivate@DataModel@SystemSettings@@UEAA@XZ @ 0x1800853D0 (--1CActivationPhoneActivate@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CActivationDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x180085860 (--1CActivationDescription@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTokenError@DataModel@SystemSettings@@UEAA@XZ @ 0x180086080 (--1CTokenError@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CActivationBenefitMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x1800862B0 (--1CActivationBenefitMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CUpdateKeyHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x180086680 (--1CUpdateKeyHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x1800868C0 (--1CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPCSystemPartialPKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180086D70 (--1CPCSystemPartialPKey@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPCSystemProductId@DataModel@SystemSettings@@UEAA@XZ @ 0x180087200 (--1CPCSystemProductId@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPCSystemActivationStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x1800875C0 (--1CPCSystemActivationStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPCSystemActivationLink@DataModel@SystemSettings@@UEAA@XZ @ 0x180087BA0 (--1CPCSystemActivationLink@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x180087F20 (--1CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAA@XZ @ 0x1800882D0 (--1CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x180088720 (--1CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x180088F30 (--1CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CAltActivationInstructions@DataModel@SystemSettings@@UEAA@XZ @ 0x1800894B0 (--1CAltActivationInstructions@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ @ 0x180089920 (--1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECSModeSwitchHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008E080 (--_ECSModeSwitchHeader@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECSModeSwitchMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008E3A0 (--_ECSModeSwitchMessage@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECSModeSwitchInstructions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008E680 (--_ECSModeSwitchInstructions@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCSModeSwitchButton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008E9E0 (--_GCSModeSwitchButton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Unregister(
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
