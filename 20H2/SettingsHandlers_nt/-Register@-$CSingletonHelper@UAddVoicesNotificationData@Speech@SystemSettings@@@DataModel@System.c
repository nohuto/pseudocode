/*
 * XREFs of ?Register@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800CB708
 * Callers:
 *     ??0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ @ 0x1800CA520 (--0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VInstalledVoicesCollection@Speech@SystemSettings@@@12@XZ @ 0x1800CC970 (--$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??0VoicePackageSetting@Speech@SystemSettings@@QEAA@XZ @ 0x1800DF458 (--0VoicePackageSetting@Speech@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CB990 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::Register(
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
  EnterCriticalSection(&stru_1803A0820);
  _InterlockedIncrement(&dword_1803A0848);
  if ( byte_1803A0880 && qword_1803A0878 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803A0878, (LPDWORD)&dwindex);
  if ( !byte_1803A081A && !(_BYTE)word_1803A0818 )
  {
    LOBYTE(word_1803A0818) = 1;
    if ( !dword_1803A07F8 )
      goto LABEL_12;
    EventW = qword_1803A0800;
    if ( !qword_1803A0800 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803A0800;
      qword_1803A0800 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803A0800 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803A0890 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::s_InitializationThread,
            &SystemSettings::Speech::g_AddVoicesSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_1803A0820);
  v9 = 0LL;
  EnterCriticalSection(&stru_1803A0850);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803A0808;
    if ( *(__int64 **)(qword_1803A0808 + 8) != &qword_1803A0808 )
      __fastfail(3u);
    *v6 = qword_1803A0808;
    *(_QWORD *)(a2 + 16) = &qword_1803A0808;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803A0808 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803A0848);
  LeaveCriticalSection(&stru_1803A0850);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization(&SystemSettings::Speech::g_AddVoicesSingleton);
}
