/*
 * XREFs of ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180082D88
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180082CBC (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x180188138 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180189858 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018D1D4 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800531C8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     StringLengthWorkerW @ 0x180082F10 (StringLengthWorkerW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall Common::GetProcessImageInfoByPID(
        DWORD pid,
        wchar_t *processNameBuf,
        unsigned int *processNameBufSize,
        wchar_t *processPathBuf,
        unsigned int *processPathBufSize)
{
  signed int v7; // edi
  int v8; // esi
  int v9; // r14d
  HANDLE v11; // rax
  unsigned int v12; // ebx
  void *v13; // r15
  wchar_t *v14; // rax
  const wchar_t *v15; // r11
  int v16; // ebx
  signed int LastError; // eax
  signed int v19; // eax
  unsigned int *v20; // r12
  unsigned int dwProcessNameCount; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 pathLen; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int *v23; // [rsp+30h] [rbp-D0h]
  unsigned int *v24; // [rsp+38h] [rbp-C8h]
  wchar_t wzProcessName[1040]; // [rsp+40h] [rbp-C0h] BYREF

  v24 = processPathBufSize;
  v23 = processNameBufSize;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  memset_0(wzProcessName, 0, sizeof(wzProcessName));
  dwProcessNameCount = 1040;
  v11 = OpenProcess(0x1000u, 0, pid);
  v12 = 0;
  v13 = v11;
  if ( v11 )
    goto LABEL_3;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
  if ( v7 >= 0 )
  {
LABEL_3:
    if ( !QueryFullProcessImageNameW(v13, 0, wzProcessName, &dwProcessNameCount) )
    {
      v19 = GetLastError();
      v7 = v19;
      if ( v19 > 0 )
        v7 = (unsigned __int16)v19 | 0x80070000;
    }
    if ( v7 >= 0 )
    {
      v14 = wcsrchr(wzProcessName, 0x5Cu);
      if ( !v14 )
      {
        v7 = -2147418113;
        goto LABEL_12;
      }
      v15 = v14 + 1;
      *v14 = 0;
      if ( processNameBuf )
      {
        v8 = v14 == (wchar_t *)-2LL ? -2147024809 : StringLengthWorkerW(v15, 0x7FFFFFFFuLL, &pathLen);
        v16 = pathLen;
        if ( v8 >= 0 )
        {
          v8 = StringCchCopyW(processNameBuf, *v23, v15);
          *v23 = v16 + 1;
        }
      }
    }
  }
  v12 = v8;
  if ( v7 >= 0 )
  {
    if ( processPathBuf )
    {
      v9 = StringCchLengthW(wzProcessName, 0x7FFFFFFFuLL, &pathLen);
      if ( v9 >= 0 )
      {
        v20 = v24;
        v9 = StringCchCopyW(processPathBuf, *v24, wzProcessName);
        *v20 = pathLen + 1;
      }
    }
  }
LABEL_12:
  if ( v13 )
    CloseHandle(v13);
  if ( v7 >= 0 )
  {
    if ( v8 >= 0 )
      return (unsigned int)v9;
    return v12;
  }
  return (unsigned int)v7;
}
