/*
 * XREFs of ?Register@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006E8CC
 * Callers:
 *     ?GetValue@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18006D080 (-GetValue@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ??$Make@VCFilterKeyBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilterKeyBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006ED88 (--$Make@VCFilterKeyBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??$Make@VCSlowKeyBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlowKeyBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006EE94 (--$Make@VCSlowKeyBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$Make@VCSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006EFA0 (--$Make@VCSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18006EAC0 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::Register(
        char *pData,
        __int64 a2)
{
  char v4; // si
  _RTL_CRITICAL_SECTION *v5; // rbp
  HANDLE EventW; // rbx
  char *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  _RTL_CRITICAL_SECTION *v11; // rbx
  DWORD dwindex; // [rsp+70h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+78h] [rbp+10h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)(pData + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(pData + 48));
  lpCriticalSection = v5;
  _InterlockedIncrement((volatile signed __int32 *)pData + 22);
  if ( pData[144] && *((_QWORD *)pData + 17) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)pData + 17, &dwindex);
  if ( !pData[42] && !pData[40] )
  {
    pData[40] = 1;
    if ( !*((_DWORD *)pData + 2) )
      goto LABEL_12;
    EventW = (HANDLE)*((_QWORD *)pData + 2);
    if ( !EventW )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v7 = (char *)*((_QWORD *)pData + 2);
      *((_QWORD *)pData + 2) = 0LL;
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v7);
      *((_QWORD *)pData + 2) = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    *((_DWORD *)pData + 40) = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            pData,
            4u,
            0LL) )
LABEL_12:
      v4 = 1;
  }
  if ( v5 )
  {
    LeaveCriticalSection(v5);
    lpCriticalSection = 0LL;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(pData + 96));
  v13 = (_RTL_CRITICAL_SECTION *)(pData + 96);
  v8 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v8 == v8 )
  {
    v9 = pData + 24;
    v10 = *((_QWORD *)pData + 3);
    if ( *(char **)(v10 + 8) != pData + 24 )
      __fastfail(3u);
    *v8 = v10;
    *(_QWORD *)(a2 + 16) = v9;
    *(_QWORD *)(v10 + 8) = v8;
    *v9 = v8;
  }
  _InterlockedDecrement((volatile signed __int32 *)pData + 22);
  if ( pData == (char *)-96LL )
  {
    v11 = v13;
  }
  else
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(pData + 96));
    v11 = 0LL;
    v13 = 0LL;
  }
  if ( v4 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization(pData);
  if ( v11 )
    LeaveCriticalSection(v11);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
