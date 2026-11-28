/*
 * XREFs of ?FetchAutoLogonCredentials@@YAHPEAGKPEAH0K0K@Z @ 0x14004EFEC
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x1400518F8 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 */

__int64 __fastcall FetchAutoLogonCredentials(
        wchar_t *Name,
        __int64 a2,
        int *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  unsigned int v9; // ebx
  int v10; // eax
  wchar_t *v11; // rax
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  BYTE Data[4]; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD Type; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  PSID Sid; // [rsp+60h] [rbp-A0h] BYREF
  _SID_NAME_USE peUse; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pvData[256]; // [rsp+70h] [rbp-90h] BYREF

  Sid = 0LL;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", 0, 1u, &hKey) )
  {
    hKey = 0LL;
    v9 = 0;
    goto LABEL_23;
  }
  cbData = 4;
  if ( RegQueryValueExW(hKey, L"ForceAutoLogon", 0LL, &Type, Data, &cbData) )
    goto LABEL_20;
  if ( Type == 1 )
  {
    if ( *(_WORD *)Data != 48 )
    {
      *(_DWORD *)Data = 1;
      goto LABEL_10;
    }
    v10 = 0;
    *(_DWORD *)Data = 0;
  }
  else
  {
    v10 = *(_DWORD *)Data;
  }
  if ( !v10 )
  {
LABEL_20:
    v9 = 0;
    goto LABEL_21;
  }
LABEL_10:
  cbData = 520;
  if ( !RegGetValueW(hKey, 0LL, L"DefaultUserName", 2u, 0LL, Name, &cbData) )
  {
    cbData = 520;
    if ( RegGetValueW(hKey, 0LL, L"DefaultDomainName", 2u, 0LL, a4, &cbData) )
    {
      wcscpy_s(a4, 0x104uLL, Name);
      v11 = wcsstr(a4, L"\\");
      if ( v11 )
      {
        *a3 = 1;
        *v11 = 0;
        wcscpy_s(Name, 0x104uLL, v11 + 1);
      }
      else
      {
        *a4 = 0;
        *a3 = 0;
      }
      goto LABEL_19;
    }
LABEL_18:
    *a3 = 1;
LABEL_19:
    cbData = 520;
    v9 = RegGetValueW(hKey, 0LL, L"DefaultPassword", 2u, 0LL, a6, &cbData) == 0;
    goto LABEL_21;
  }
  cbData = 512;
  if ( RegGetValueW(hKey, 0LL, L"DefaultUserSid", 2u, 0LL, pvData, &cbData) )
    goto LABEL_20;
  v9 = ConvertStringSidToSidW(pvData, &Sid);
  if ( v9 )
  {
    cchName = 260;
    cchReferencedDomainName = 260;
    v9 = LookupAccountSidLocalW(Sid, (LPWSTR)Name, &cchName, (LPWSTR)a4, &cchReferencedDomainName, &peUse);
    if ( v9 )
      goto LABEL_18;
  }
LABEL_21:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_23:
  if ( Sid )
    LocalFree(Sid);
  return v9;
}
