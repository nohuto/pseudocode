/*
 * XREFs of ?Register@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800790A8
 * Callers:
 *     ??0CNarratorBeforeSignInSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180077074 (--0CNarratorBeforeSignInSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180078134 (--0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800785D4 (--0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180079A88 (-_Initialization@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSetting.c)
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
  EnterCriticalSection(&stru_180398490);
  _InterlockedIncrement(&dword_1803984B8);
  if ( byte_1803984F0 && qword_1803984E8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803984E8, (LPDWORD)&dwindex);
  if ( !byte_18039848A && !byte_180398488 )
  {
    byte_180398488 = 1;
    if ( !dword_180398468 )
      goto LABEL_12;
    EventW = qword_180398470;
    if ( !qword_180398470 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180398470;
      qword_180398470 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180398470 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180398500 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::s_InitializationThread,
            &SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180398490);
  v9 = 0LL;
  EnterCriticalSection(&stru_1803984C0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180398478;
    if ( *(__int64 **)(qword_180398478 + 8) != &qword_180398478 )
      __fastfail(3u);
    *v6 = qword_180398478;
    *(_QWORD *)(a2 + 16) = &qword_180398478;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180398478 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803984B8);
  LeaveCriticalSection(&stru_1803984C0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::_Initialization(&SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton);
}
