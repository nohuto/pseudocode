/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18012CD60
 * Callers:
 *     ??_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18012B690 (--_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::Unregister(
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
  if ( !byte_18039A6AA && qword_18039A690 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039A690, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18039A6E0);
  v10 = &stru_18039A6E0;
  for ( i = (__int64 *)qword_18039A698; i != &qword_18039A698; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18039A6E0);
  v10 = 0LL;
  EnterCriticalSection(&stru_18039A6B0);
  if ( !dword_18039A6D8 && (__int64 *)qword_18039A698 == &qword_18039A698 && !byte_18039A710 && dword_18039A720 >= 0 )
  {
    v3 = 1;
    byte_18039A710 = 1;
    EventW = qword_18039A708;
    if ( qword_18039A708 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18039A708;
    qword_18039A708 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18039A708 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18039A6B0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Personalization::g_StartSingleton[2])(&SystemSettings::Personalization::g_StartSingleton);
    byte_18039A6AA = 0;
    dword_18039A720 = -2147418113;
    if ( qword_18039A718 )
    {
      CoDecrementMTAUsage(qword_18039A718);
      qword_18039A718 = 0LL;
    }
    byte_18039A710 = 0;
    if ( qword_18039A708 )
      SetEvent(qword_18039A708);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
