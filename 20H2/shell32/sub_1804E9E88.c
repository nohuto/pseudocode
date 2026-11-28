/*
 * XREFs of sub_1804E9E88 @ 0x1804E9E88
 * Callers:
 *     sub_1804E8DC4 @ 0x1804E8DC4 (sub_1804E8DC4.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E7D28 @ 0x1804E7D28 (sub_1804E7D28.c)
 *     sub_1804E9928 @ 0x1804E9928 (sub_1804E9928.c)
 *     sub_1804EA664 @ 0x1804EA664 (sub_1804EA664.c)
 *     sub_1804EAC50 @ 0x1804EAC50 (sub_1804EAC50.c)
 */

LSTATUS __fastcall sub_1804E9E88(_QWORD *pData, __int64 a2)
{
  LSTATUS result; // eax
  WCHAR v5[264]; // [rsp+30h] [rbp-228h] BYREF

  sub_1804E9928((__int64)pData);
  result = SHCORE_123(L"Control Panel\\Desktop", L"Pattern Upgrade", 0LL);
  if ( !result )
  {
    SHDeleteValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"pattern");
    result = SHSetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Pattern Upgrade", 1u, L"TRUE", 0xAu);
  }
  pData[681] = a2;
  if ( qword_1806D8768 )
  {
    *((_DWORD *)pData + 1365) = SHRestricted(REST_NOHTMLWALLPAPER) == 0;
    (*(void (__fastcall **)(__int64, WCHAR *, __int64, _QWORD))(*(_QWORD *)qword_1806D8768 + 32LL))(
      qword_1806D8768,
      v5,
      260LL,
      0LL);
    if ( !*((_DWORD *)pData + 1365) && !(unsigned int)sub_1804E7D28(v5) )
      v5[0] = 0;
    sub_1804EA664(pData, v5);
    return sub_1804EAC50(pData);
  }
  return result;
}
