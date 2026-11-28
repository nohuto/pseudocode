/*
 * XREFs of ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18011FB38
 * Callers:
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ @ 0x18011DC2C (--0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x180121774 (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180122598 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x180125CD4 (--0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCSlideshowErrorMessage@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowErrorMessage@Personalization@SystemSettings@@@12@XZ @ 0x1801289AC (--$Make@VCSlideshowErrorMessage@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x180128AB0 (--$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@@12@XZ @ 0x180128C4C (--$Make@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18011FD18 (-_Initialization@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@Dat.c)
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
  EnterCriticalSection(&stru_180394140);
  _InterlockedIncrement(&dword_180394168);
  if ( byte_1803941A0 && qword_180394198 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180394198, (LPDWORD)&dwindex);
  if ( !byte_18039413A && !byte_180394138 )
  {
    byte_180394138 = 1;
    if ( !dword_180394118 )
      goto LABEL_12;
    EventW = qword_180394120;
    if ( !qword_180394120 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180394120;
      qword_180394120 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180394120 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803941B0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::s_InitializationThread,
            &SystemSettings::Personalization::g_SlideshowSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180394140);
  v9 = 0LL;
  EnterCriticalSection(&stru_180394170);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180394128;
    if ( *(__int64 **)(qword_180394128 + 8) != &qword_180394128 )
      __fastfail(3u);
    *v6 = qword_180394128;
    *(_QWORD *)(a2 + 16) = &qword_180394128;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180394128 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180394168);
  LeaveCriticalSection(&stru_180394170);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Initialization(&SystemSettings::Personalization::g_SlideshowSingleton);
}
