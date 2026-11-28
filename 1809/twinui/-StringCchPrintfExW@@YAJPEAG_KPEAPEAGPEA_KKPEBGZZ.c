/*
 * XREFs of ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18003F2D0
 * Callers:
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z @ 0x18000D484 (-BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z.c)
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z @ 0x18000EA00 (-IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x180011CE8 (-IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180012300 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 *     ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SAXK@Z @ 0x180020B54 (-BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SAXK@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z @ 0x1800232F4 (-BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x180023488 (-BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x18003E8F4 (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x18003ECF4 (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18003F1AC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003F428 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z @ 0x180078090 (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z.c)
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z @ 0x18009B91C (-BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z.c)
 *     ?BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SAXK@Z @ 0x180163980 (-BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SAXK@Z.c)
 *     ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z @ 0x180163A80 (-BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z.c)
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z @ 0x180163B70 (-BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z.c)
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z @ 0x180163C74 (-BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z.c)
 *     ?BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x180163D78 (-BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x180163E88 (-BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x180163F98 (-BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z @ 0x1801640A8 (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z.c)
 *     ?BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z @ 0x180164340 (-BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z.c)
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z @ 0x180164488 (-BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z.c)
 *     ?PrintType@GameDVR_OutputDebug@@QEAAXPEBDE@Z @ 0x18016AA68 (-PrintType@GameDVR_OutputDebug@@QEAAXPEBDE@Z.c)
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z @ 0x18016C3CC (-IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z.c)
 *     ?IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SAXPEBG@Z @ 0x18016C568 (-IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SAXPEBG@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z @ 0x18016C658 (-IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z @ 0x18016C7B0 (-IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x18016C8A4 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z @ 0x18016C998 (-IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z.c)
 * Callees:
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     StringExHandleOtherFlagsW @ 0x18016AABC (StringExHandleOtherFlagsW.c)
 */

__int64 StringCchPrintfExW(
        unsigned __int16 *a1,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        DWORD dwFlags,
        wchar_t *Format,
        ...)
{
  wchar_t *v7; // rax
  int v10; // r10d
  STRSAFE_LPWSTR v11; // rsi
  size_t v12; // rdi
  wchar_t *v13; // r8
  int v14; // r15d
  unsigned __int64 v15; // rbx
  int v16; // eax
  __int64 result; // rax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-58h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-50h] BYREF
  va_list Args; // [rsp+C0h] [rbp+38h] BYREF

  va_start(Args, Format);
  v7 = a1;
  v10 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v10 = -2147024809;
  }
  else
  {
    if ( a2 - 1 > 0x7FFFFFFE )
      v10 = -2147024809;
    v7 = a1;
  }
  if ( v10 >= 0 )
  {
    v11 = v7;
    v12 = a2;
    ppszDestEnd = v7;
    pcchRemaining[0] = a2;
    if ( (dwFlags & 0x100) != 0 )
    {
      v13 = (wchar_t *)&word_1804A8493[1];
      if ( Format )
        v13 = Format;
      v7 = a1;
    }
    else
    {
      v13 = Format;
    }
    v14 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v14 = -2147024809;
      if ( a2 )
        *v7 = 0;
      goto LABEL_30;
    }
    if ( !a2 )
    {
      if ( !*v13 )
      {
LABEL_16:
        if ( a3 )
          *a3 = v11;
        result = (unsigned int)v14;
        if ( a4 )
          *a4 = v12;
        return result;
      }
      v14 = -2147024774;
      if ( !v7 )
        v14 = -2147024809;
LABEL_30:
      if ( (dwFlags & 0x1C00) != 0 && a2 )
      {
        StringExHandleOtherFlagsW(v7, 2 * a2, (size_t)v13, &ppszDestEnd, pcchRemaining, dwFlags);
        v11 = ppszDestEnd;
        v12 = pcchRemaining[0];
      }
      if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024774 )
        return (unsigned int)v14;
      goto LABEL_16;
    }
    v15 = a2 - 1;
    v16 = _vsnwprintf(v7, a2 - 1, v13, Args);
    if ( v16 < 0 || v16 > v15 )
    {
      v14 = -2147024774;
    }
    else if ( v16 != v15 )
    {
      v15 = v16;
      v7 = a1;
      goto LABEL_14;
    }
    v7 = a1;
    a1[v15] = 0;
LABEL_14:
    v12 = a2 - v15;
    v11 = &v7[v15];
    ppszDestEnd = v11;
    pcchRemaining[0] = a2 - v15;
    if ( v14 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v12 > 1 && 2 * v12 > 2 )
        memset_0(v11 + 1, (unsigned __int8)dwFlags, 2 * v12 - 2);
      goto LABEL_16;
    }
    goto LABEL_30;
  }
  if ( a2 )
    *v7 = 0;
  return (unsigned int)v10;
}
