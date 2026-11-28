/*
 * XREFs of ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801212E8
 * Callers:
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ @ 0x18011F3DC (--0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x180122F24 (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180123D48 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x180127484 (--0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCSlideshowErrorMessage@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowErrorMessage@Personalization@SystemSettings@@@12@XZ @ 0x18012A15C (--$Make@VCSlideshowErrorMessage@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x18012A260 (--$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@@12@XZ @ 0x18012A3FC (--$Make@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801214C8 (-_Initialization@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@Dat.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Register(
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
  EnterCriticalSection(&stru_18039A2B0);
  _InterlockedIncrement(&dword_18039A2D8);
  if ( byte_18039A310 && qword_18039A308 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039A308, (LPDWORD)&dwindex);
  if ( !byte_18039A2AA && !byte_18039A2A8 )
  {
    byte_18039A2A8 = 1;
    if ( !dword_18039A288 )
      goto LABEL_12;
    EventW = qword_18039A290;
    if ( !qword_18039A290 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18039A290;
      qword_18039A290 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18039A290 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18039A320 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::s_InitializationThread,
            &SystemSettings::Personalization::g_SlideshowSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18039A2B0);
  v9 = 0LL;
  EnterCriticalSection(&stru_18039A2E0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18039A298;
    if ( *(__int64 **)(qword_18039A298 + 8) != &qword_18039A298 )
      __fastfail(3u);
    *v6 = qword_18039A298;
    *(_QWORD *)(a2 + 16) = &qword_18039A298;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18039A298 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18039A2D8);
  LeaveCriticalSection(&stru_18039A2E0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Initialization(&SystemSettings::Personalization::g_SlideshowSingleton);
}
