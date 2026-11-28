/*
 * XREFs of ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x18003973C
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x180039490 (-PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _GetFirstConnectedIdentityProvider @ 0x18042EED4 (_GetFirstConnectedIdentityProvider.c)
 */

__int64 __fastcall SHGetDefaultConnectedIdentityProvider(_GUID *pguidDefaultProvider)
{
  int IdentityProviderInfoByGUID; // ebx
  bool v3; // si
  _BYTE *v4; // rax
  _BYTE *v5; // rdi
  unsigned int ulInfoSize; // [rsp+30h] [rbp-28h] BYREF
  _GUID guidDefaultProvider; // [rsp+38h] [rbp-20h] BYREF

  *pguidDefaultProvider = GUID_NULL;
  LOWORD(IdentityProviderInfoByGUID) = 1168;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
              L"DisableConnectedIdentity",
              0,
              (int *)&ulInfoSize) >= 0
    && ulInfoSize )
  {
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  }
  v3 = 0;
  if ( (unsigned int)GetDefaultIdentityProvider(&guidDefaultProvider) )
    goto LABEL_13;
  ulInfoSize = 0;
  if ( (unsigned int)GetIdentityProviderInfoByGUID(&guidDefaultProvider, 0LL, &ulInfoSize) != 122 )
    goto LABEL_13;
  v4 = CoTaskMemAlloc(ulInfoSize);
  v5 = v4;
  if ( !v4 )
    goto LABEL_13;
  IdentityProviderInfoByGUID = GetIdentityProviderInfoByGUID(&guidDefaultProvider, v4, &ulInfoSize);
  if ( !IdentityProviderInfoByGUID )
    v3 = (v5[32] & 1) != 0;
  CoTaskMemFree(v5);
  if ( v3 )
    *pguidDefaultProvider = guidDefaultProvider;
  else
LABEL_13:
    IdentityProviderInfoByGUID = GetFirstConnectedIdentityProvider(pguidDefaultProvider);
  if ( IdentityProviderInfoByGUID > 0 )
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  return (unsigned int)IdentityProviderInfoByGUID;
}
