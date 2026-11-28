/*
 * XREFs of ?Unregister@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800CB498
 * Callers:
 *     ??1AddVoicesAction@Speech@SystemSettings@@UEAA@XZ @ 0x1800CA670 (--1AddVoicesAction@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ @ 0x1800CC730 (--1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??1VoicePackageSetting@Speech@SystemSettings@@UEAA@XZ @ 0x1800DF550 (--1VoicePackageSetting@Speech@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::Unregister(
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
  if ( !byte_1803A081A && qword_1803A0800 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803A0800, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803A0850);
  v10 = &stru_1803A0850;
  for ( i = (__int64 *)qword_1803A0808; i != &qword_1803A0808; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_1803A0850);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803A0820);
  if ( !dword_1803A0848 && (__int64 *)qword_1803A0808 == &qword_1803A0808 && !byte_1803A0880 && dword_1803A0890 >= 0 )
  {
    v3 = 1;
    byte_1803A0880 = 1;
    EventW = qword_1803A0878;
    if ( qword_1803A0878 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803A0878;
    qword_1803A0878 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803A0878 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803A0820);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Speech::g_AddVoicesSingleton + 16))(&SystemSettings::Speech::g_AddVoicesSingleton);
    byte_1803A081A = 0;
    dword_1803A0890 = -2147418113;
    if ( qword_1803A0888 )
    {
      CoDecrementMTAUsage(qword_1803A0888);
      qword_1803A0888 = 0LL;
    }
    byte_1803A0880 = 0;
    if ( qword_1803A0878 )
      SetEvent(qword_1803A0878);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
