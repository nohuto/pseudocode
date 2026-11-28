/*
 * XREFs of ?Register@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18011AAC0
 * Callers:
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ @ 0x180119508 (--0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18011B80C (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x180177E50 (--0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18011AD4C (-_Initialization@-$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@Da.c)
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
  EnterCriticalSection(&stru_18039A200);
  _InterlockedIncrement(&dword_18039A228);
  if ( byte_18039A260 && qword_18039A258 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039A258, (LPDWORD)&dwindex);
  if ( !byte_18039A1FA && !byte_18039A1F8 )
  {
    byte_18039A1F8 = 1;
    if ( !dword_18039A1D8 )
      goto LABEL_12;
    EventW = qword_18039A1E0;
    if ( !qword_18039A1E0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18039A1E0;
      qword_18039A1E0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18039A1E0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18039A270 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::s_InitializationThread,
            &SystemSettings::Personalization::g_LockScreenSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18039A200);
  v9 = 0LL;
  EnterCriticalSection(&stru_18039A230);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18039A1E8;
    if ( *(__int64 **)(qword_18039A1E8 + 8) != &qword_18039A1E8 )
      __fastfail(3u);
    *v6 = qword_18039A1E8;
    *(_QWORD *)(a2 + 16) = &qword_18039A1E8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18039A1E8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18039A228);
  LeaveCriticalSection(&stru_18039A230);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::_Initialization(&SystemSettings::Personalization::g_LockScreenSingleton);
}
