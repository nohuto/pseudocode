/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180130690
 * Callers:
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x18012E0C0 (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeSave@Personalization@SystemSettings@@UEAA@XZ @ 0x18012F8A0 (--1ThemeSave@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ @ 0x1801300E0 (--1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ @ 0x180130420 (--1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeAction@Personalization@SystemSettings@@UEAA@XZ @ 0x180131F00 (--1ThemeAction@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Unregister(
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
  if ( !byte_18039A75A && qword_18039A740 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039A740, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18039A790);
  v10 = &stru_18039A790;
  for ( i = (__int64 *)qword_18039A748; i != &qword_18039A748; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18039A790);
  v10 = 0LL;
  EnterCriticalSection(&stru_18039A760);
  if ( !dword_18039A788 && (__int64 *)qword_18039A748 == &qword_18039A748 && !byte_18039A7C0 && dword_18039A7D0 >= 0 )
  {
    v3 = 1;
    byte_18039A7C0 = 1;
    EventW = qword_18039A7B8;
    if ( qword_18039A7B8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18039A7B8;
    qword_18039A7B8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18039A7B8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18039A760);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::Personalization::g_themeHelperSingleton + 16LL))(&SystemSettings::Personalization::g_themeHelperSingleton);
    byte_18039A75A = 0;
    dword_18039A7D0 = -2147418113;
    if ( qword_18039A7C8 )
    {
      CoDecrementMTAUsage(qword_18039A7C8);
      qword_18039A7C8 = 0LL;
    }
    byte_18039A7C0 = 0;
    if ( qword_18039A7B8 )
      SetEvent(qword_18039A7B8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
