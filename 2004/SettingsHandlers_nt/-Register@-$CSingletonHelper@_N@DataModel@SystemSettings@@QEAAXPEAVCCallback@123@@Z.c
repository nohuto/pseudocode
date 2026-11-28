/*
 * XREFs of ?Register@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18005176C
 * Callers:
 *     ??0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004FC18 (--0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180050000 (--0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800ED4B0 (-Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800ED9C0 (-Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800EDE50 (-Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180124218 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@@12@XZ @ 0x180158224 (--$Make@VCInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18015C330 (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x1801782F0 (--0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180192060 (-GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801923C0 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180192C30 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180192EA0 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXXZ @ 0x180052190 (-_Initialization@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::Register(char *pData, __int64 a2)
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
    if ( !SHCreateThread(SystemSettings::DataModel::CSingletonHelper<bool>::s_InitializationThread, pData, 4u, 0LL) )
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
    SystemSettings::DataModel::CSingletonHelper<bool>::_Initialization(pData);
  if ( v11 )
    LeaveCriticalSection(v11);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
