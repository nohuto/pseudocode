/*
 * XREFs of ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010A034
 * Callers:
 *     ??$Make@VBackgroundChooseBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundChooseBackground@Personalization@SystemSettings@@@12@XZ @ 0x18010A54C (--$Make@VBackgroundChooseBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??$Make@VBackgroundChooseFit@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundChooseFit@Personalization@SystemSettings@@@12@XZ @ 0x18010A658 (--$Make@VBackgroundChooseFit@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@VBackgroundCustomColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundCustomColors@Personalization@SystemSettings@@@12@XZ @ 0x18010A75C (--$Make@VBackgroundCustomColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VBackgroundCycleSlideshow@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundCycleSlideshow@Personalization@SystemSettings@@@12@XZ @ 0x18010A874 (--$Make@VBackgroundCycleSlideshow@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ??$Make@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@@12@XZ @ 0x18010A978 (--$Make@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@$$V@Details@WRL@Mic.c)
 *     ??$Make@VBackgroundSlideshowShuffle@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundSlideshowShuffle@Personalization@SystemSettings@@@12@XZ @ 0x18010AA7C (--$Make@VBackgroundSlideshowShuffle@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??$Make@VBackground_SuggestedColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackground_SuggestedColors@Personalization@SystemSettings@@@12@XZ @ 0x18010AB80 (--$Make@VBackground_SuggestedColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x18010BDD0 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x18010D71C (--$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??$Make@VCBackgroundSourceManager@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundSourceManager@Personalization@SystemSettings@@@12@XZ @ 0x18010D820 (--$Make@VCBackgroundSourceManager@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ??$Make@VCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@@12@XZ @ 0x18010D92C (--$Make@VCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@$$V@Details@WRL@Micros.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180129C28 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCBackgroundPicker@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundPicker@DataModel@SystemSettings@@@12@XZ @ 0x18017A3C0 (--$Make@VCBackgroundPicker@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18010A214 (-_Initialization@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@Da.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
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
  EnterCriticalSection(&stru_180393BF0);
  _InterlockedIncrement(&dword_180393C18);
  if ( byte_180393C50 && qword_180393C48 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180393C48, (LPDWORD)&dwindex);
  if ( !byte_180393BEA && !byte_180393BE8 )
  {
    byte_180393BE8 = 1;
    if ( !dword_180393BC8 )
      goto LABEL_12;
    EventW = qword_180393BD0;
    if ( !qword_180393BD0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180393BD0;
      qword_180393BD0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180393BD0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180393C60 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::s_InitializationThread,
            &SystemSettings::Personalization::g_BackgroundSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180393BF0);
  v9 = 0LL;
  EnterCriticalSection(&stru_180393C20);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180393BD8;
    if ( *(__int64 **)(qword_180393BD8 + 8) != &qword_180393BD8 )
      __fastfail(3u);
    *v6 = qword_180393BD8;
    *(_QWORD *)(a2 + 16) = &qword_180393BD8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180393BD8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180393C18);
  LeaveCriticalSection(&stru_180393C20);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Initialization(&SystemSettings::Personalization::g_BackgroundSingleton);
}
