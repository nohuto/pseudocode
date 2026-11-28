/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180109DC4
 * Callers:
 *     ??_GBackgroundChooseBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801045B0 (--_GBackgroundChooseBackground@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackgroundChooseFit@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180105B90 (--_GBackgroundChooseFit@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EBackgroundCustomColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801066D0 (--_EBackgroundCustomColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180106F70 (--_GBackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180107990 (--_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180107CA0 (--_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GBackground_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180108080 (--_GBackground_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x18010BEF0 (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_GCBackgroundFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18010CD30 (--_GCBackgroundFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBackgroundSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18010CF80 (--_GCBackgroundSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18010D340 (--_GCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180129EE0 (--_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180177850 (--_GCBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Unregister(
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
  if ( !byte_180393BEA && qword_180393BD0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180393BD0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180393C20);
  v10 = &stru_180393C20;
  for ( i = (__int64 *)qword_180393BD8; i != &qword_180393BD8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180393C20);
  v10 = 0LL;
  EnterCriticalSection(&stru_180393BF0);
  if ( !dword_180393C18 && (__int64 *)qword_180393BD8 == &qword_180393BD8 && !byte_180393C50 && dword_180393C60 >= 0 )
  {
    v3 = 1;
    byte_180393C50 = 1;
    EventW = qword_180393C48;
    if ( qword_180393C48 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180393C48;
    qword_180393C48 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180393C48 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180393BF0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Personalization::g_BackgroundSingleton[2])(&SystemSettings::Personalization::g_BackgroundSingleton);
    byte_180393BEA = 0;
    dword_180393C60 = -2147418113;
    if ( qword_180393C58 )
    {
      CoDecrementMTAUsage(qword_180393C58);
      qword_180393C58 = 0LL;
    }
    byte_180393C50 = 0;
    if ( qword_180393C48 )
      SetEvent(qword_180393C48);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
