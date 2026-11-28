/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x180047630
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030DE4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x180047740 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     SHCreateSharedMutex @ 0x18006E238 (SHCreateSharedMutex.c)
 *     FreeIDListArrayChild @ 0x180088168 (FreeIDListArrayChild.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x1801ADF44 (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B322C (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801B7A08 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180405248 (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(LPVOID a1)
{
  __int64 v1; // rcx
  unsigned int v3; // edi
  struct _ITEMIDLIST_ABSOLUTE **v4; // r15
  DWORD v5; // ebx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rcx
  unsigned __int16 v8; // ax
  unsigned __int16 *v9; // rax
  __int64 v10; // rax
  unsigned __int16 *v11; // rcx
  __int64 v12; // rcx
  unsigned __int16 *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  char *v16; // r9
  unsigned __int16 v17; // cx
  unsigned __int16 *v18; // rax
  struct _ITEMIDLIST_ABSOLUTE **v19; // rbx
  __int64 v20; // rsi
  HANDLE hHandle; // [rsp+68h] [rbp-A0h] BYREF
  void *v22; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  DWORD cSubKeys; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v25[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR Name[264]; // [rsp+298h] [rbp+190h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_CDBurn_NotifyThread_Start);
  if ( (int)SHCreateSharedMutex(a1, L"CDBurnNotify", &hHandle) >= 0 )
  {
    if ( !WaitForSingleObject(hHandle, 0) )
    {
      if ( !(unsigned int)CCDBurn::_IsBurningNow()
        && !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
              0,
              0x20019u,
              &hKey) )
      {
        if ( !RegQueryInfoKeyA(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        {
          v22 = 0LL;
          if ( is_mul_ok(cSubKeys, 8uLL) && (int)CTCoAllocPolicy::Alloc((void *)cSubKeys, 1, 8LL * cSubKeys, &v22) >= 0 )
          {
            v3 = 0;
            v4 = (struct _ITEMIDLIST_ABSOLUTE **)v22;
            v5 = 0;
            if ( cSubKeys )
            {
              do
              {
                if ( RegEnumKeyW(hKey, v5, Name, 0x104u) )
                  break;
                v6 = 260LL;
                v7 = v25;
                do
                {
                  if ( v6 == -2147483386 )
                    break;
                  v8 = *(unsigned __int16 *)((char *)v7 + (char *)L"\\\\?\\" - (char *)v25);
                  if ( !v8 )
                    break;
                  *v7++ = v8;
                  --v6;
                }
                while ( v6 );
                v9 = v7 - 1;
                if ( v6 )
                  v9 = v7;
                *v9 = 0;
                if ( v6 && (int)StringCchCatW(v25, 0x104uLL, Name) >= 0 )
                {
                  v10 = 260LL;
                  v11 = v25;
                  do
                  {
                    if ( !*v11 )
                      break;
                    ++v11;
                    --v10;
                  }
                  while ( v10 );
                  v12 = v10 ? 260 - v10 : 0LL;
                  if ( v10 )
                  {
                    v13 = &v25[v12];
                    v14 = 260 - v12;
                    if ( v12 != 260 )
                    {
                      v15 = 2147483646LL;
                      v16 = (char *)((char *)L"\\" - (char *)v13);
                      do
                      {
                        if ( !v15 )
                          break;
                        v17 = *(unsigned __int16 *)((char *)v13 + (_QWORD)v16);
                        if ( !v17 )
                          break;
                        *v13 = v17;
                        --v15;
                        ++v13;
                        --v14;
                      }
                      while ( v14 );
                    }
                    v18 = v13 - 1;
                    if ( v14 )
                      v18 = v13;
                    *v18 = 0;
                    if ( v14 && (unsigned int)CCDBurn::_StagingAreaHasFiles(v25) )
                      CCDBurn::_GetIDListForVolumeName(v25, &v4[v3++]);
                  }
                }
                ++v5;
              }
              while ( v5 < cSubKeys );
              if ( v3 && !(unsigned int)CCDBurn::_Balloon() )
              {
                v19 = v4;
                v20 = v3;
                do
                {
                  OpenFolderIfNotAlreadyOpen(*v19++);
                  --v20;
                }
                while ( v20 );
              }
            }
            FreeIDListArrayChild(v4, v3);
          }
        }
        RegCloseKey(hKey);
      }
      ReleaseMutex(hHandle);
    }
    CloseHandle(hHandle);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v1, &ShellTask_CDBurn_NotifyThread_Stop);
  return 0LL;
}
