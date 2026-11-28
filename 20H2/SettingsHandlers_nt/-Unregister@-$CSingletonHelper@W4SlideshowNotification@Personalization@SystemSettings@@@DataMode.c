/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180121078
 * Callers:
 *     ??_GLockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011F4C0 (--_GLockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180123000 (--_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECLockScreenPreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180123F30 (--_ECLockScreenPreview@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180126D60 (--_GCSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECSlideshowFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180127070 (--_ECSlideshowFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCSlideshowSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180127540 (--_GCSlideshowSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180128EE0 (--_ECSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Unregister(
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
  if ( !byte_18039A2AA && qword_18039A290 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039A290, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18039A2E0);
  v10 = &stru_18039A2E0;
  for ( i = (__int64 *)qword_18039A298; i != &qword_18039A298; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18039A2E0);
  v10 = 0LL;
  EnterCriticalSection(&stru_18039A2B0);
  if ( !dword_18039A2D8 && (__int64 *)qword_18039A298 == &qword_18039A298 && !byte_18039A310 && dword_18039A320 >= 0 )
  {
    v3 = 1;
    byte_18039A310 = 1;
    EventW = qword_18039A308;
    if ( qword_18039A308 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18039A308;
    qword_18039A308 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18039A308 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18039A2B0);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::Personalization::g_SlideshowSingleton + 16LL))(&SystemSettings::Personalization::g_SlideshowSingleton);
    byte_18039A2AA = 0;
    dword_18039A320 = -2147418113;
    if ( qword_18039A318 )
    {
      CoDecrementMTAUsage(qword_18039A318);
      qword_18039A318 = 0LL;
    }
    byte_18039A310 = 0;
    if ( qword_18039A308 )
      SetEvent(qword_18039A308);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
