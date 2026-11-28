/*
 * XREFs of ?Register@?$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180168878
 * Callers:
 *     ??0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180167110 (--0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180169160 (--0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180169B90 (--0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180168A58 (-_Initialization@-$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::LockdownUpdate>::Register(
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
  EnterCriticalSection(&stru_180396120);
  _InterlockedIncrement(&dword_180396148);
  if ( byte_180396180 && qword_180396178 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180396178, (LPDWORD)&dwindex);
  if ( !byte_18039611A && !byte_180396118 )
  {
    byte_180396118 = 1;
    if ( !dword_1803960F8 )
      goto LABEL_12;
    EventW = qword_180396100;
    if ( !qword_180396100 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180396100;
      qword_180396100 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180396100 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180396190 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::LockdownUpdate>::s_InitializationThread,
            &SystemSettings::DataModel::g_LockdownSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180396120);
  v9 = 0LL;
  EnterCriticalSection(&stru_180396150);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180396108;
    if ( *(__int64 **)(qword_180396108 + 8) != &qword_180396108 )
      __fastfail(3u);
    *v6 = qword_180396108;
    *(_QWORD *)(a2 + 16) = &qword_180396108;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180396108 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180396148);
  LeaveCriticalSection(&stru_180396150);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::LockdownUpdate>::_Initialization(&SystemSettings::DataModel::g_LockdownSingleton);
}
