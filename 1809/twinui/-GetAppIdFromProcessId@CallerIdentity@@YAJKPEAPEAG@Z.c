/*
 * XREFs of ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1804156D4
 * Callers:
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x1801FA020 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x180379AF0 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x1803E6E24 (-_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmers.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800418EC (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x1801110E0 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

__int64 __fastcall CallerIdentity::GetAppIdFromProcessId(DWORD dwProcessId, unsigned int **a2, unsigned __int16 **a3)
{
  HANDLE v4; // rax
  unsigned __int16 **v5; // r8
  signed int LastError; // eax
  int ProcessAppId; // edi
  HANDLE ProcessHandle; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = OpenProcess(0x1000u, 0, dwProcessId);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&ProcessHandle, (__int64)v4);
  if ( ProcessHandle )
    goto LABEL_5;
  LastError = GetLastError();
  ProcessAppId = LastError;
  if ( LastError > 0 )
    ProcessAppId = (unsigned __int16)LastError | 0x80070000;
  if ( ProcessAppId >= 0 )
LABEL_5:
    ProcessAppId = CallerIdentity::GetProcessAppId(ProcessHandle, a2, v5);
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&ProcessHandle);
  return (unsigned int)ProcessAppId;
}
