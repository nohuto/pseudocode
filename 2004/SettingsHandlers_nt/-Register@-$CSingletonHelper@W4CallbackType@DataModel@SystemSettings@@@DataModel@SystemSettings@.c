/*
 * XREFs of ?Register@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180151798
 * Callers:
 *     ?CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180150A90 (-CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180151978 (-_Initialization@-$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSe.c)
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
  EnterCriticalSection(&stru_180395AB0);
  _InterlockedIncrement(&dword_180395AD8);
  if ( byte_180395B10 && qword_180395B08 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180395B08, (LPDWORD)&dwindex);
  if ( !byte_180395AAA && !byte_180395AA8 )
  {
    byte_180395AA8 = 1;
    if ( !dword_180395A88 )
      goto LABEL_12;
    EventW = qword_180395A90;
    if ( !qword_180395A90 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180395A90;
      qword_180395A90 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180395A90 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180395B20 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::s_InitializationThread,
            &SystemSettings::DataModel::g_CMeteredSettingSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180395AB0);
  v9 = 0LL;
  EnterCriticalSection(&stru_180395AE0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180395A98;
    if ( *(__int64 **)(qword_180395A98 + 8) != &qword_180395A98 )
      __fastfail(3u);
    *v6 = qword_180395A98;
    *(_QWORD *)(a2 + 16) = &qword_180395A98;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180395A98 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180395AD8);
  LeaveCriticalSection(&stru_180395AE0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Initialization(&SystemSettings::DataModel::g_CMeteredSettingSingleton);
}
