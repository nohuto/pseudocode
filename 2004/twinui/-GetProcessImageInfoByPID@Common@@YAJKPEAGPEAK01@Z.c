/*
 * XREFs of ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180043AFC
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180043A2C (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x1801681E8 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180169974 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18016D3F0 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180045C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180169B80 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::GetProcessImageInfoByPID(
        DWORD dwProcessId,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  signed int v7; // edi
  signed int v8; // esi
  int v9; // ebp
  HANDLE v11; // r14
  wchar_t *v12; // rax
  const unsigned __int16 *v13; // r8
  __int64 v14; // rcx
  _WORD *v15; // rax
  __int64 v16; // rdx
  int v17; // ebx
  signed int LastError; // eax
  signed int v20; // eax
  unsigned __int64 v21; // [rsp+20h] [rbp-888h] BYREF
  DWORD dwSize; // [rsp+28h] [rbp-880h] BYREF
  WCHAR ExeName[1040]; // [rsp+30h] [rbp-878h] BYREF

  v21 = (unsigned __int64)a3;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  memset_0(ExeName, 0, sizeof(ExeName));
  dwSize = 1040;
  v11 = OpenProcess(0x1000u, 0, dwProcessId);
  if ( v11 )
    goto LABEL_33;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
  if ( v7 >= 0 )
  {
LABEL_33:
    if ( !QueryFullProcessImageNameW(v11, 0, ExeName, &dwSize) )
    {
      v20 = GetLastError();
      v7 = v20;
      if ( v20 > 0 )
        v7 = (unsigned __int16)v20 | 0x80070000;
    }
    if ( v7 >= 0 )
    {
      v12 = wcsrchr((const wchar_t *)ExeName, 0x5Cu);
      if ( v12 )
      {
        v13 = v12 + 1;
        *v12 = 0;
        if ( a2 )
        {
          if ( v12 == (wchar_t *)-2LL )
          {
            LODWORD(v16) = v21;
            v8 = -2147024809;
          }
          else
          {
            v14 = 0x7FFFFFFFLL;
            v15 = v12 + 1;
            do
            {
              if ( !*v15 )
                break;
              ++v15;
              --v14;
            }
            while ( v14 );
            v8 = v14 == 0 ? 0x80070057 : 0;
            v16 = (0x7FFFFFFF - v14) & -(__int64)(v14 != 0);
          }
          if ( v8 >= 0 )
          {
            v17 = v16;
            v8 = StringCchCopyW(a2, *(unsigned int *)v21, v13);
            *(_DWORD *)v21 = v17 + 1;
          }
        }
        if ( a4 )
        {
          v9 = StringCchLengthW((const unsigned __int16 *)ExeName, 0x7FFFFFFFuLL, &v21);
          if ( v9 >= 0 )
          {
            v9 = StringCchCopyW(a4, *(unsigned int *)a5, (const unsigned __int16 *)ExeName);
            *(_DWORD *)a5 = v21 + 1;
          }
        }
      }
      else
      {
        v7 = -2147418113;
      }
    }
    if ( v11 )
      CloseHandle(v11);
    if ( v7 >= 0 )
    {
      if ( v8 < 0 )
        return (unsigned int)v8;
      return (unsigned int)v9;
    }
  }
  return (unsigned int)v7;
}
