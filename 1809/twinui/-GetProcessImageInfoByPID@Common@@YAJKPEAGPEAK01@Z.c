/*
 * XREFs of ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180044454
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18004593C (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x18016BB88 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x18016CAF8 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18016E41C (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     StringLengthWorkerW @ 0x180042358 (StringLengthWorkerW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800446D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180092FBC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

__int64 __fastcall Common::GetProcessImageInfoByPID(
        DWORD dwProcessId,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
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
  unsigned __int16 *v20; // r12
  DWORD dwSize; // [rsp+20h] [rbp-E0h] BYREF
  size_t pcchLength; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v23; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v24; // [rsp+38h] [rbp-C8h]
  WCHAR ExeName[1040]; // [rsp+40h] [rbp-C0h] BYREF

  v24 = a5;
  v23 = a3;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  memset_0(ExeName, 0, sizeof(ExeName));
  dwSize = 1040;
  v11 = OpenProcess(0x1000u, 0, dwProcessId);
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
    if ( !QueryFullProcessImageNameW(v13, 0, ExeName, &dwSize) )
    {
      v19 = GetLastError();
      v7 = v19;
      if ( v19 > 0 )
        v7 = (unsigned __int16)v19 | 0x80070000;
    }
    if ( v7 >= 0 )
    {
      v14 = wcsrchr((const wchar_t *)ExeName, 0x5Cu);
      if ( !v14 )
      {
        v7 = -2147418113;
        goto LABEL_12;
      }
      v15 = v14 + 1;
      *v14 = 0;
      if ( a2 )
      {
        v8 = v14 == (wchar_t *)-2LL ? -2147024809 : StringLengthWorkerW(v15, 0x7FFFFFFFuLL, &pcchLength);
        v16 = pcchLength;
        if ( v8 >= 0 )
        {
          v8 = StringCchCopyW(a2, *(unsigned int *)v23, v15);
          *(_DWORD *)v23 = v16 + 1;
        }
      }
    }
  }
  v12 = v8;
  if ( v7 >= 0 )
  {
    if ( a4 )
    {
      v9 = StringCchLengthW((const unsigned __int16 *)ExeName, 0x7FFFFFFFuLL, &pcchLength);
      if ( v9 >= 0 )
      {
        v20 = v24;
        v9 = StringCchCopyW(a4, *(unsigned int *)v24, (const unsigned __int16 *)ExeName);
        *(_DWORD *)v20 = pcchLength + 1;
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
