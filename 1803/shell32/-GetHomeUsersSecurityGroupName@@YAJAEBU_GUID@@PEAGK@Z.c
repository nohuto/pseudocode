/*
 * XREFs of ?GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z @ 0x1804B35D4
 * Callers:
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1804B2450 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B24A8 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A7AD4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall GetHomeUsersSecurityGroupName(GUID *rguid, unsigned __int16 *a2)
{
  __int64 v4; // rcx
  signed __int64 v5; // rdx
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax
  __int64 result; // rax
  int v9[4]; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  if ( dword_1805FF61C )
  {
    if ( dword_1805FF61C == 1 )
      goto LABEL_15;
  }
  else
  {
    v9[0] = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      L"AllowMultipleHomeGroups",
      0,
      v9);
    if ( v9[0] )
    {
      dword_1805FF61C = 1;
LABEL_15:
      StringFromGUID2(rguid, sz, 40);
      sz[17] = 0;
      return StringCchPrintfW(a2, 260LL, L"%s_%s", L"HUG", sz);
    }
    dword_1805FF61C = 2;
  }
  v4 = 260LL;
  v5 = (char *)L"HomeUsers" - (char *)a2;
  do
  {
    if ( v4 == -2147483386 )
      break;
    v6 = *(unsigned __int16 *)((char *)a2 + v5);
    if ( !v6 )
      break;
    *a2++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = a2 - 1;
  if ( v4 )
    v7 = a2;
  *v7 = 0;
  result = 2147942522LL;
  if ( v4 )
    return 0LL;
  return result;
}
