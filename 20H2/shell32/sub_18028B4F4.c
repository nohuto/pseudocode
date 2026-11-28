/*
 * XREFs of sub_18028B4F4 @ 0x18028B4F4
 * Callers:
 *     sub_18028ABBC @ 0x18028ABBC (sub_18028ABBC.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802874FC @ 0x1802874FC (sub_1802874FC.c)
 *     sub_180289F5C @ 0x180289F5C (sub_180289F5C.c)
 *     sub_18028AC8C @ 0x18028AC8C (sub_18028AC8C.c)
 */

__int64 __fastcall sub_18028B4F4(__int64 a1)
{
  int v2; // esi
  IUnknown *v3; // rdx
  __int64 v4; // rcx
  void *v5; // r8
  void *ppv; // [rsp+20h] [rbp-18A8h] BYREF
  CHAR pszDst[2096]; // [rsp+30h] [rbp-1898h] BYREF
  WCHAR pszPath[2088]; // [rsp+860h] [rbp-1068h] BYREF

  v2 = sub_180289F5C(a1, pszPath);
  if ( v2 >= 0 )
  {
    if ( SHCreateItemFromParsingName(pszPath, 0LL, &stru_1805F46A0, &ppv) < 0 )
    {
      v4 = *(_QWORD *)(a1 + 80);
      if ( (*(_BYTE *)(v4 + 40) & 0x20) != 0 )
      {
        if ( *(_DWORD *)(v4 + 116) )
        {
          v5 = pszPath;
        }
        else
        {
          SHUnicodeToAnsi(pszPath, pszDst, 2084);
          v4 = *(_QWORD *)(a1 + 80);
          v5 = pszDst;
        }
        return (unsigned int)sub_1802874FC(v4, (unsigned int)(*(_DWORD *)(v4 + 116) != 0) + 3, (__int64)v5) != 0
             ? 0x800704C7
             : 0;
      }
    }
    else
    {
      v3 = (IUnknown *)ppv;
      *(_DWORD *)(a1 + 56) = 0;
      v2 = sub_18028AC8C(a1, v3, 13);
      if ( v2 >= 0 )
        *(_DWORD *)(a1 + 56) = 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
