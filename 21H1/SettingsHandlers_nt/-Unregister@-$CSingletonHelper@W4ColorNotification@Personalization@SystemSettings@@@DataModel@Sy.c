/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180112E60
 * Callers:
 *     ??1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x18010F810 (--1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_ColorMode@Personalization@SystemSettings@@UEAA@XZ @ 0x18010F990 (--1ColorSetting_ColorMode@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAA@XZ @ 0x180110270 (--1ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_EColorSetting_CustomColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801107C0 (--_EColorSetting_CustomColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180111710 (--_GColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180111D70 (--_GColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x180112AE0 (--1ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180115DE0 (--_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011A260 (--_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GLockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011DD10 (--_GLockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180121850 (--_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180129EE0 (--_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801770C0 (--_ECLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(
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
  if ( !byte_180393FCA && qword_180393FB0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180393FB0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180394000);
  v10 = &stru_180394000;
  for ( i = (__int64 *)qword_180393FB8; i != &qword_180393FB8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180394000);
  v10 = 0LL;
  EnterCriticalSection(&stru_180393FD0);
  if ( !dword_180393FF8 && (__int64 *)qword_180393FB8 == &qword_180393FB8 && !byte_180394030 && dword_180394040 >= 0 )
  {
    v3 = 1;
    byte_180394030 = 1;
    EventW = qword_180394028;
    if ( qword_180394028 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180394028;
    qword_180394028 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180394028 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180393FD0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Personalization::g_ColorSingleton[2])(&SystemSettings::Personalization::g_ColorSingleton);
    byte_180393FCA = 0;
    dword_180394040 = -2147418113;
    if ( qword_180394038 )
    {
      CoDecrementMTAUsage(qword_180394038);
      qword_180394038 = 0LL;
    }
    byte_180394030 = 0;
    if ( qword_180394028 )
      SetEvent(qword_180394028);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
