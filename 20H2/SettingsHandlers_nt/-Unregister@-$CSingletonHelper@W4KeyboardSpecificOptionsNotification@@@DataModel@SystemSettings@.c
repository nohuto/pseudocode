/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C5954
 * Callers:
 *     ??_GCKeyboardSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C3BA0 (--_GCKeyboardSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C4F10 (--1CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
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
  if ( !byte_1803991FA && qword_1803991E0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803991E0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180399230);
  v10 = &stru_180399230;
  for ( i = (__int64 *)qword_1803991E8; i != &qword_1803991E8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180399230);
  v10 = 0LL;
  EnterCriticalSection(&stru_180399200);
  if ( !dword_180399228 && (__int64 *)qword_1803991E8 == &qword_1803991E8 && !byte_180399260 && dword_180399270 >= 0 )
  {
    v3 = 1;
    byte_180399260 = 1;
    EventW = qword_180399258;
    if ( qword_180399258 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180399258;
    qword_180399258 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180399258 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180399200);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(g_keyboardSpecificOptionsSingleton + 16LL))(&g_keyboardSpecificOptionsSingleton);
    byte_1803991FA = 0;
    dword_180399270 = -2147418113;
    if ( qword_180399268 )
    {
      CoDecrementMTAUsage(qword_180399268);
      qword_180399268 = 0LL;
    }
    byte_180399260 = 0;
    if ( qword_180399258 )
      SetEvent(qword_180399258);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
