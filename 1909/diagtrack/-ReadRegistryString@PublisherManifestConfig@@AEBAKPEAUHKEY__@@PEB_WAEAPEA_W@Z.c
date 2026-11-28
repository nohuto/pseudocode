/*
 * XREFs of ?ReadRegistryString@PublisherManifestConfig@@AEBAKPEAUHKEY__@@PEB_WAEAPEA_W@Z @ 0x18028EE88
 * Callers:
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x18028ED40 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PublisherManifestConfig::ReadRegistryString(
        PublisherManifestConfig *this,
        HKEY a2,
        const wchar_t *a3,
        LPVOID *a4)
{
  LSTATUS v7; // eax
  unsigned __int32 LastError; // edi
  DWORD v10; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *lpData; // rsi
  DWORD v13; // eax
  SIZE_T v14; // rbx
  HANDLE v15; // rax
  wchar_t *v16; // rax
  HANDLE v17; // rax
  HANDLE v18; // rax
  DWORD Type[10]; // [rsp+30h] [rbp-28h] BYREF
  DWORD dwBytes; // [rsp+60h] [rbp+8h] BYREF
  int dwBytes_4; // [rsp+64h] [rbp+Ch]

  dwBytes_4 = HIDWORD(this);
  dwBytes = 0;
  v7 = RegQueryValueExW(a2, (LPCWSTR)a3, 0LL, Type, 0LL, &dwBytes);
  LastError = v7;
  if ( v7 == 2 )
  {
    *a4 = 0LL;
    return 0LL;
  }
  else
  {
    if ( !v7 )
    {
      v10 = dwBytes;
      ProcessHeap = GetProcessHeap();
      lpData = (BYTE *)HeapAlloc(ProcessHeap, 0, v10);
      if ( lpData )
      {
        LastError = RegQueryValueExW(a2, (LPCWSTR)a3, 0LL, Type, lpData, &dwBytes);
        if ( !LastError )
        {
          if ( Type[0] == 2 )
          {
            v13 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
            dwBytes = v13;
            if ( v13 )
            {
              v14 = 2LL * v13;
              v15 = GetProcessHeap();
              v16 = (wchar_t *)HeapAlloc(v15, 0, v14);
              *a4 = v16;
              if ( v16 )
              {
                dwBytes = ExpandEnvironmentStringsW((LPCWSTR)lpData, (LPWSTR)v16, dwBytes);
                if ( !dwBytes )
                {
                  LastError = GetLastError();
                  v17 = GetProcessHeap();
                  HeapFree(v17, 0, *a4);
                  *a4 = 0LL;
                }
              }
              else
              {
                LastError = 14;
              }
            }
            else
            {
              LastError = GetLastError();
            }
          }
          else if ( Type[0] == 1 )
          {
            *a4 = lpData;
            lpData = 0LL;
          }
          else
          {
            LastError = 13;
          }
        }
        if ( lpData )
        {
          v18 = GetProcessHeap();
          HeapFree(v18, 0, lpData);
        }
      }
      else
      {
        return 14;
      }
    }
    return LastError;
  }
}
