/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18016F5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800573E4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     FreeIDListArrayChild @ 0x18009E91C (FreeIDListArrayChild.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x180168438 (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18016D2C8 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18016EA38 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x180171F40 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180396C04 (OpenFolderIfNotAlreadyOpen.c)
 *     SHCreateSharedMutex @ 0x1804713F8 (SHCreateSharedMutex.c)
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  DWORD v3; // edi
  LPVOID *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  signed __int64 v7; // r8
  __int16 v8; // ax
  _WORD *v9; // rax
  unsigned __int16 *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  char *v13; // r9
  _WORD *v14; // rax
  LPVOID *v15; // rdi
  __int64 v16; // rsi
  HANDLE hHandle; // [rsp+60h] [rbp-458h] BYREF
  void *v19; // [rsp+68h] [rbp-450h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-448h] BYREF
  DWORD cSubKeys; // [rsp+78h] [rbp-440h] BYREF
  unsigned __int16 v22[264]; // [rsp+80h] [rbp-438h] BYREF
  WCHAR Name[264]; // [rsp+290h] [rbp-228h] BYREF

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
          v19 = 0LL;
          if ( is_mul_ok(cSubKeys, 8uLL) && (int)CTCoAllocPolicy::Alloc((void *)cSubKeys, 1, 8LL * cSubKeys, &v19) >= 0 )
          {
            v2 = 0;
            v3 = 0;
            v4 = (LPVOID *)v19;
            if ( cSubKeys )
            {
              do
              {
                if ( RegEnumKeyW(hKey, v3, Name, 0x104u) )
                  break;
                v5 = 260LL;
                v7 = (char *)L"\\\\?\\" - (char *)v22;
                v6 = (__int64)v22;
                do
                {
                  if ( v5 == -2147483386 )
                    break;
                  v8 = *(_WORD *)(v7 + v6);
                  if ( !v8 )
                    break;
                  *(_WORD *)v6 = v8;
                  v6 += 2LL;
                  --v5;
                }
                while ( v5 );
                v9 = (_WORD *)(v6 - 2);
                if ( v5 )
                  v9 = (_WORD *)v6;
                *v9 = 0;
                if ( v5 && (int)StringCchCatW(v22, 260LL, (char *)Name) >= 0 )
                {
                  v6 = 260LL;
                  v10 = v22;
                  do
                  {
                    if ( !*v10 )
                      break;
                    ++v10;
                    --v6;
                  }
                  while ( v6 );
                  LOWORD(v7) = 0;
                  v11 = 260 - v6;
                  if ( v6 )
                  {
                    LOWORD(v7) = 260 - v6;
                    v5 = (__int64)&v22[v11];
                    if ( v11 != 260 )
                    {
                      v12 = 2147483646LL;
                      v13 = (char *)L"\\" - v5;
                      do
                      {
                        if ( !v12 )
                          break;
                        LOWORD(v7) = *(_WORD *)&v13[v5];
                        if ( !(_WORD)v7 )
                          break;
                        *(_WORD *)v5 = v7;
                        --v12;
                        v5 += 2LL;
                        --v6;
                      }
                      while ( v6 );
                    }
                    v14 = (_WORD *)(v5 - 2);
                    if ( v6 )
                      v14 = (_WORD *)v5;
                    *v14 = 0;
                    if ( v6 && (unsigned int)CCDBurn::_StagingAreaHasFiles(v22) )
                      CCDBurn::_GetIDListForVolumeName((char *)v22, (struct _ITEMIDLIST_ABSOLUTE **)&v4[v2++]);
                  }
                }
                ++v3;
              }
              while ( v3 < cSubKeys );
              if ( v2 && !(unsigned int)CCDBurn::_Balloon(v6, v5, v7) )
              {
                v15 = v4;
                v16 = v2;
                do
                {
                  OpenFolderIfNotAlreadyOpen(*v15++);
                  --v16;
                }
                while ( v16 );
              }
            }
            FreeIDListArrayChild(v4, v2);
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
