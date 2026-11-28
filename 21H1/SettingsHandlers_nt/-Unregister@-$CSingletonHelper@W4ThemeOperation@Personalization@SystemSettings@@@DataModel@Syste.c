/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18012EEE0
 * Callers:
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x18012C910 (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeSave@Personalization@SystemSettings@@UEAA@XZ @ 0x18012E0F0 (--1ThemeSave@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ @ 0x18012E930 (--1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ @ 0x18012EC70 (--1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeAction@Personalization@SystemSettings@@UEAA@XZ @ 0x180130750 (--1ThemeAction@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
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
  if ( !byte_1803945EA && qword_1803945D0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803945D0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180394620);
  v10 = &stru_180394620;
  for ( i = (__int64 *)qword_1803945D8; i != &qword_1803945D8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180394620);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803945F0);
  if ( !dword_180394618 && (__int64 *)qword_1803945D8 == &qword_1803945D8 && !byte_180394650 && dword_180394660 >= 0 )
  {
    v3 = 1;
    byte_180394650 = 1;
    EventW = qword_180394648;
    if ( qword_180394648 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180394648;
    qword_180394648 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180394648 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803945F0);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::Personalization::g_themeHelperSingleton + 16LL))(&SystemSettings::Personalization::g_themeHelperSingleton);
    byte_1803945EA = 0;
    dword_180394660 = -2147418113;
    if ( qword_180394658 )
    {
      CoDecrementMTAUsage(qword_180394658);
      qword_180394658 = 0LL;
    }
    byte_180394650 = 0;
    if ( qword_180394648 )
      SetEvent(qword_180394648);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
