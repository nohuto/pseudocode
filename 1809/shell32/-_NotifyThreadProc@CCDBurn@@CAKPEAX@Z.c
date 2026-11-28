/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800CE030
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x180099244 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     SHCreateSharedMutex @ 0x18009A898 (SHCreateSharedMutex.c)
 *     FreeIDListArrayChild @ 0x1800C3970 (FreeIDListArrayChild.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x1801AC134 (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B1420 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801B5C50 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180405BD8 (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  HANDLE v5; // rbx
  DWORD v7; // esi
  unsigned int v8; // edi
  LPVOID *v9; // r14
  __int64 v10; // rdx
  unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  __int64 v16; // rax
  unsigned __int16 *v17; // rdx
  __int64 v18; // rax
  char *v19; // r9
  unsigned __int16 v20; // r8
  unsigned __int16 *v21; // rax
  LPVOID *v22; // rsi
  __int64 v23; // rbp
  HANDLE hHandle; // [rsp+60h] [rbp-458h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-450h] BYREF
  DWORD cSubKeys[4]; // [rsp+70h] [rbp-448h] BYREF
  unsigned __int16 v27[264]; // [rsp+80h] [rbp-438h] BYREF
  WCHAR Name[264]; // [rsp+290h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_CDBurn_NotifyThread_Start, a3);
  if ( (int)SHCreateSharedMutex(a1, L"CDBurnNotify", &hHandle) >= 0 )
  {
    v5 = hHandle;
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
        if ( !RegQueryInfoKeyA(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        {
          hHandle = 0LL;
          if ( is_mul_ok(cSubKeys[0], 8uLL)
            && (int)CTCoAllocPolicy::Alloc((void *)cSubKeys[0], 1, 8LL * cSubKeys[0], &hHandle) >= 0 )
          {
            v7 = 0;
            v8 = 0;
            v9 = (LPVOID *)hHandle;
            if ( cSubKeys[0] )
            {
              do
              {
                if ( RegEnumKeyW(hKey, v7, Name, 0x104u) )
                  break;
                v10 = 260LL;
                v11 = v27;
                do
                {
                  if ( v10 == -2147483386 )
                    break;
                  v12 = *(unsigned __int16 *)((char *)v11 + (char *)L"\\\\?\\" - (char *)v27);
                  if ( !v12 )
                    break;
                  *v11++ = v12;
                  --v10;
                }
                while ( v10 );
                v13 = v11 - 1;
                if ( v10 )
                  v13 = v11;
                *v13 = 0;
                if ( v10 && (int)StringCchCatW(v27, 260LL, (char *)Name) >= 0 )
                {
                  v14 = 260LL;
                  v15 = v27;
                  do
                  {
                    if ( !*v15 )
                      break;
                    ++v15;
                    --v14;
                  }
                  while ( v14 );
                  v16 = 260 - v14;
                  if ( v14 )
                  {
                    v17 = &v27[v16];
                    if ( v16 != 260 )
                    {
                      v18 = 2147483646LL;
                      v19 = (char *)((char *)L"\\" - (char *)v17);
                      do
                      {
                        if ( !v18 )
                          break;
                        v20 = *(unsigned __int16 *)((char *)v17 + (_QWORD)v19);
                        if ( !v20 )
                          break;
                        *v17 = v20;
                        --v18;
                        ++v17;
                        --v14;
                      }
                      while ( v14 );
                    }
                    v21 = v17 - 1;
                    if ( v14 )
                      v21 = v17;
                    *v21 = 0;
                    if ( v14 && (unsigned int)CCDBurn::_StagingAreaHasFiles(v27) )
                      CCDBurn::_GetIDListForVolumeName(v27, (struct _ITEMIDLIST_ABSOLUTE **)&v9[v8++]);
                  }
                }
                ++v7;
              }
              while ( v7 < cSubKeys[0] );
              if ( v8 && !(unsigned int)CCDBurn::_Balloon() )
              {
                v22 = v9;
                v23 = v8;
                do
                {
                  OpenFolderIfNotAlreadyOpen(*v22++);
                  --v23;
                }
                while ( v23 );
              }
            }
            FreeIDListArrayChild(v9, v8);
          }
        }
        RegCloseKey(hKey);
      }
      ReleaseMutex(v5);
    }
    CloseHandle(v5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, (__int64)&ShellTask_CDBurn_NotifyThread_Stop, v4);
  return 0LL;
}
