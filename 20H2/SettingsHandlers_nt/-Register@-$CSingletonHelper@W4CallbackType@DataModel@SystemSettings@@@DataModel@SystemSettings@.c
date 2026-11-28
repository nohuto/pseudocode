/*
 * XREFs of ?Register@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801512F8
 * Callers:
 *     ?CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801505F0 (-CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801514D8 (-_Initialization@-$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::Register(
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
  EnterCriticalSection(&stru_18039ABE0);
  _InterlockedIncrement(&dword_18039AC08);
  if ( byte_18039AC40 && qword_18039AC38 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039AC38, (LPDWORD)&dwindex);
  if ( !byte_18039ABDA && !byte_18039ABD8 )
  {
    byte_18039ABD8 = 1;
    if ( !dword_18039ABB8 )
      goto LABEL_12;
    EventW = qword_18039ABC0;
    if ( !qword_18039ABC0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18039ABC0;
      qword_18039ABC0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18039ABC0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18039AC50 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::s_InitializationThread,
            &SystemSettings::DataModel::g_CMeteredSettingSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18039ABE0);
  v9 = 0LL;
  EnterCriticalSection(&stru_18039AC10);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18039ABC8;
    if ( *(__int64 **)(qword_18039ABC8 + 8) != &qword_18039ABC8 )
      __fastfail(3u);
    *v6 = qword_18039ABC8;
    *(_QWORD *)(a2 + 16) = &qword_18039ABC8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18039ABC8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18039AC08);
  LeaveCriticalSection(&stru_18039AC10);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Initialization(&SystemSettings::DataModel::g_CMeteredSettingSingleton);
}
