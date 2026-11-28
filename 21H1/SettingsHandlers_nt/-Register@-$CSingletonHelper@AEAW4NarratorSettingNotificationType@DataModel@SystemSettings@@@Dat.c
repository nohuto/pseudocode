/*
 * XREFs of ?Register@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180078DE8
 * Callers:
 *     ??0CNarratorBeforeSignInSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076DB4 (--0CNarratorBeforeSignInSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180077E74 (--0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180078314 (--0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800797C8 (-_Initialization@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Register(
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
  EnterCriticalSection(&stru_180392320);
  _InterlockedIncrement(&dword_180392348);
  if ( byte_180392380 && qword_180392378 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180392378, (LPDWORD)&dwindex);
  if ( !byte_18039231A && !byte_180392318 )
  {
    byte_180392318 = 1;
    if ( !dword_1803922F8 )
      goto LABEL_12;
    EventW = qword_180392300;
    if ( !qword_180392300 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180392300;
      qword_180392300 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180392300 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180392390 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::s_InitializationThread,
            &SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180392320);
  v9 = 0LL;
  EnterCriticalSection(&stru_180392350);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180392308;
    if ( *(__int64 **)(qword_180392308 + 8) != &qword_180392308 )
      __fastfail(3u);
    *v6 = qword_180392308;
    *(_QWORD *)(a2 + 16) = &qword_180392308;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180392308 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180392348);
  LeaveCriticalSection(&stru_180392350);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::_Initialization(&SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton);
}
