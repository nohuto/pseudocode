/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C6114
 * Callers:
 *     ??_GCKeyboardSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C4360 (--_GCKeyboardSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C56D0 (--1CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rdi
  HANDLE EventW; // rdi
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  RTL_SRWLOCK *result; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+70h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+78h] [rbp+10h]
  __int64 v12; // [rsp+80h] [rbp+18h]

  v11 = a2;
  v10 = a1;
  if ( !byte_1803940CA && qword_1803940B0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803940B0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180394100);
  v10 = &stru_180394100;
  for ( i = (__int64 *)qword_1803940B8; i != &qword_1803940B8; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      if ( a2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(a2 + 3);
      break;
    }
  }
  LeaveCriticalSection(&stru_180394100);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803940D0);
  if ( !dword_1803940F8 && (__int64 *)qword_1803940B8 == &qword_1803940B8 && !byte_180394130 && dword_180394140 >= 0 )
  {
    v3 = 1;
    byte_180394130 = 1;
    EventW = qword_180394128;
    if ( qword_180394128 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180394128;
    qword_180394128 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180394128 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803940D0);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(g_keyboardSpecificOptionsSingleton + 16LL))(&g_keyboardSpecificOptionsSingleton);
    byte_1803940CA = 0;
    dword_180394140 = -2147418113;
    if ( qword_180394138 )
    {
      CoDecrementMTAUsage(qword_180394138);
      qword_180394138 = 0LL;
    }
    byte_180394130 = 0;
    if ( qword_180394128 )
      SetEvent(qword_180394128);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
