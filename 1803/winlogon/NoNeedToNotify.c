/*
 * XREFs of NoNeedToNotify @ 0x1400577DC
 * Callers:
 *     MprChangePasswordNotify @ 0x1400573B8 (MprChangePasswordNotify.c)
 *     MprLogonNotify @ 0x14005761C (MprLogonNotify.c)
 *     MprNotifyAppStart @ 0x1400576DC (MprNotifyAppStart.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x14000A940 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14000AA38 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     AddSQMDataPoint @ 0x140056FA4 (AddSQMDataPoint.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x14005D940 (WlSecureDesktop_midl_user_allocate.c)
 */

__int64 __fastcall NoNeedToNotify(int a1)
{
  unsigned int v1; // ebx
  BYTE *v2; // r12
  size_t *v3; // r14
  unsigned __int16 *v4; // r15
  int v5; // r13d
  LSTATUS v6; // edi
  unsigned __int16 *v7; // rsi
  unsigned __int16 v8; // ax
  unsigned __int16 *v9; // rcx
  __int64 v10; // rdi
  unsigned __int16 *v11; // rax
  unsigned int v12; // edi
  unsigned __int16 *v13; // rax
  LSTATUS v14; // eax
  DWORD Type; // [rsp+34h] [rbp-4C4h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-4C0h] BYREF
  DWORD lpcbData; // [rsp+3Ch] [rbp-4BCh] BYREF
  int v19; // [rsp+40h] [rbp-4B8h]
  HKEY phkResult; // [rsp+48h] [rbp-4B0h] BYREF
  int v21; // [rsp+50h] [rbp-4A8h]
  HKEY hKey; // [rsp+58h] [rbp-4A0h] BYREF
  unsigned __int16 *v23; // [rsp+60h] [rbp-498h]
  unsigned __int16 *v24; // [rsp+68h] [rbp-490h]
  BYTE Data[8]; // [rsp+70h] [rbp-488h] BYREF
  BYTE *v26; // [rsp+78h] [rbp-480h]
  BYTE *v27; // [rsp+80h] [rbp-478h]
  unsigned __int16 *v28; // [rsp+88h] [rbp-470h]
  unsigned __int64 v29; // [rsp+90h] [rbp-468h]
  WCHAR v30[264]; // [rsp+A0h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+2B0h] [rbp-248h] BYREF

  v21 = a1;
  v1 = 0;
  hKey = 0LL;
  phkResult = 0LL;
  v2 = 0LL;
  v27 = 0LL;
  v3 = 0LL;
  v23 = 0LL;
  v4 = 0LL;
  v24 = 0LL;
  cbData = 0;
  v5 = 0;
  v19 = 0;
  lpcbData = 0;
  memset_0(v30, 0, 0x208uLL);
  memset_0(Dst, 0, 0x208uLL);
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"system\\CurrentControlSet\\Control\\NetworkProvider\\Order", 0, 1u, &hKey);
  if ( !v6 )
  {
    v6 = RegQueryValueExW(hKey, L"ProviderOrder", 0LL, &Type, 0LL, &cbData);
    if ( !v6 )
    {
      v2 = (BYTE *)WlSecureDesktop_midl_user_allocate(cbData);
      v27 = v2;
      if ( v2 )
      {
        v6 = RegQueryValueExW(hKey, L"ProviderOrder", 0LL, &Type, v2, &cbData);
        if ( !v6 )
        {
          if ( Type != 1 || cbData < 2 || *(_WORD *)&v2[2 * ((unsigned __int64)cbData >> 1) - 2] )
          {
            v6 = 11;
          }
          else
          {
            v7 = (unsigned __int16 *)v2;
            v26 = v2;
            while ( 1 )
            {
              v8 = *v7;
              if ( !*v7 )
                break;
              v3 = 0LL;
              v23 = 0LL;
              v4 = 0LL;
              v24 = 0LL;
              if ( v8 == 44 )
              {
                v26 = (BYTE *)++v7;
              }
              else
              {
                v9 = v7;
                v28 = v7;
                while ( v8 && v8 != 44 )
                {
                  v26 = (BYTE *)++v7;
                  v8 = *v7;
                }
                v10 = v7 - v9;
                if ( (_DWORD)v10 )
                {
                  v29 = (unsigned int)(v10 + 1);
                  v11 = (unsigned __int16 *)WlSecureDesktop_midl_user_allocate(2 * v29);
                  v3 = (size_t *)v11;
                  v23 = v11;
                  if ( !v11
                    || (StringCchCopyW(v11, v29, (size_t *)v28),
                        v12 = v10 + 51,
                        v13 = (unsigned __int16 *)WlSecureDesktop_midl_user_allocate(2LL * v12),
                        v4 = v13,
                        (v24 = v13) == 0LL) )
                  {
                    v6 = 8;
                    goto LABEL_43;
                  }
                  StringCchCopyW(v13, v12, (size_t *)L"system\\CurrentControlSet\\Services\\");
                  StringCchCatW(v4, v12, v3);
                  StringCchCatW(v4, v12, (size_t *)L"\\NetworkProvider");
                  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)v4, 0, 1u, &phkResult);
                  if ( v6 )
                    goto LABEL_43;
                  lpcbData = 4;
                  v14 = RegQueryValueExW(phkResult, L"Class", 0LL, &Type, Data, &lpcbData);
                  v6 = v14;
                  if ( v14 )
                  {
                    if ( v14 != 2 )
                      goto LABEL_43;
                  }
                  else
                  {
                    if ( Type != 4 )
                    {
                      v6 = 11;
                      goto LABEL_43;
                    }
                    if ( (Data[0] & 2) != 0 )
                    {
                      v6 = 0;
                      v5 = 1;
                      v19 = 1;
                      if ( !v21 || !(unsigned int)WinSqmIsOptedIn() )
                        goto LABEL_43;
                      lpcbData = 520;
                      if ( !RegQueryValueExW(phkResult, L"ProviderPath", 0LL, &Type, (LPBYTE)v30, &lpcbData)
                        && Type == 2
                        && ExpandEnvironmentStringsW(v30, Dst, 0x104u) )
                      {
                        AddSQMDataPoint(Dst, v21);
                      }
                    }
                  }
                }
              }
              if ( v3 )
              {
                MemoryFree(v3);
                v3 = 0LL;
                v23 = 0LL;
              }
              if ( v4 )
              {
                MemoryFree(v4);
                v4 = 0LL;
                v24 = 0LL;
              }
              if ( phkResult )
              {
                RegCloseKey(phkResult);
                phkResult = 0LL;
              }
            }
            v6 = 0;
          }
        }
      }
    }
  }
LABEL_43:
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v2 )
    MemoryFree(v2);
  if ( v3 )
    MemoryFree(v3);
  if ( v4 )
    MemoryFree(v4);
  if ( v6 )
    v5 = 1;
  LOBYTE(v1) = v5 == 0;
  return v1;
}
