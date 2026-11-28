/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18012D230
 * Callers:
 *     ??_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18012BB60 (--_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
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
  if ( !byte_18039557A && qword_180395560 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180395560, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803955B0);
  v10 = &stru_1803955B0;
  for ( i = (__int64 *)qword_180395568; i != &qword_180395568; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_1803955B0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180395580);
  if ( !dword_1803955A8 && (__int64 *)qword_180395568 == &qword_180395568 && !byte_1803955E0 && dword_1803955F0 >= 0 )
  {
    v3 = 1;
    byte_1803955E0 = 1;
    EventW = qword_1803955D8;
    if ( qword_1803955D8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803955D8;
    qword_1803955D8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803955D8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180395580);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Personalization::g_StartSingleton[2])(&SystemSettings::Personalization::g_StartSingleton);
    byte_18039557A = 0;
    dword_1803955F0 = -2147418113;
    if ( qword_1803955E8 )
    {
      CoDecrementMTAUsage(qword_1803955E8);
      qword_1803955E8 = 0LL;
    }
    byte_1803955E0 = 0;
    if ( qword_1803955D8 )
      SetEvent(qword_1803955D8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
