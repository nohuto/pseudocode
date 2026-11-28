/*
 * XREFs of ?Register@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180119310
 * Callers:
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ @ 0x180117D58 (--0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18011A05C (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x1801769E0 (--0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18011959C (-_Initialization@-$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@Da.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE EventW; // rbx
  char *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h]
  __int64 v10; // [rsp+70h] [rbp+18h]

  dwindex = a1;
  v3 = 0;
  EnterCriticalSection(&stru_180394090);
  _InterlockedIncrement(&dword_1803940B8);
  if ( byte_1803940F0 && qword_1803940E8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803940E8, (LPDWORD)&dwindex);
  if ( !byte_18039408A && !byte_180394088 )
  {
    byte_180394088 = 1;
    if ( !dword_180394068 )
      goto LABEL_12;
    EventW = qword_180394070;
    if ( !qword_180394070 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180394070;
      qword_180394070 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180394070 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180394100 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::s_InitializationThread,
            &SystemSettings::Personalization::g_LockScreenSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180394090);
  v9 = 0LL;
  EnterCriticalSection(&stru_1803940C0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180394078;
    if ( *(__int64 **)(qword_180394078 + 8) != &qword_180394078 )
      __fastfail(3u);
    *v6 = qword_180394078;
    *(_QWORD *)(a2 + 16) = &qword_180394078;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180394078 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803940B8);
  LeaveCriticalSection(&stru_1803940C0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::_Initialization(&SystemSettings::Personalization::g_LockScreenSingleton);
}
