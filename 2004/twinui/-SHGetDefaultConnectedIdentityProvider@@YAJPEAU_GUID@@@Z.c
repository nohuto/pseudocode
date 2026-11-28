/*
 * XREFs of ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x18003CA0C
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x18003CB50 (-PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180085A3C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _GetFirstConnectedIdentityProvider @ 0x1803F9FAC (_GetFirstConnectedIdentityProvider.c)
 */

__int64 __fastcall SHGetDefaultConnectedIdentityProvider(struct _GUID *a1)
{
  int IdentityProviderInfoByGUID; // ebx
  char v3; // si
  _BYTE *v4; // rax
  _BYTE *v5; // rdi
  SIZE_T cb; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v8; // [rsp+38h] [rbp-20h] BYREF

  *a1 = GUID_NULL;
  LOWORD(IdentityProviderInfoByGUID) = 1168;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
              L"DisableConnectedIdentity",
              0,
              (int *)&cb) >= 0
    && (_DWORD)cb )
  {
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  }
  v3 = 0;
  if ( (unsigned int)GetDefaultIdentityProvider(&v8) )
    goto LABEL_14;
  LODWORD(cb) = 0;
  if ( (unsigned int)GetIdentityProviderInfoByGUID(&v8, 0LL, &cb) != 122 )
    goto LABEL_14;
  v4 = CoTaskMemAlloc((unsigned int)cb);
  v5 = v4;
  if ( !v4 )
    goto LABEL_14;
  IdentityProviderInfoByGUID = GetIdentityProviderInfoByGUID(&v8, v4, &cb);
  if ( !IdentityProviderInfoByGUID )
  {
    v3 = 0;
    if ( (v5[32] & 1) != 0 )
      v3 = IdentityProviderInfoByGUID + 1;
  }
  CoTaskMemFree(v5);
  if ( v3 )
    *a1 = v8;
  else
LABEL_14:
    IdentityProviderInfoByGUID = GetFirstConnectedIdentityProvider(a1);
  if ( IdentityProviderInfoByGUID > 0 )
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  return (unsigned int)IdentityProviderInfoByGUID;
}
