/*
 * XREFs of sub_180538990 @ 0x180538990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180531E60 @ 0x180531E60 (sub_180531E60.c)
 *     sub_180539188 @ 0x180539188 (sub_180539188.c)
 *     sub_180539240 @ 0x180539240 (sub_180539240.c)
 *     sub_1805392D0 @ 0x1805392D0 (sub_1805392D0.c)
 */

__int64 __fastcall sub_180538990(__int64 a1, IStream *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // edi

  v3 = sub_180531E60(a1, a2);
  *(_DWORD *)(a1 + 520) &= ~1u;
  v4 = v3;
  sub_1800444F8((__int64 *)(a1 + 288));
  sub_180539188(a1 - 32);
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Internet Explorer\\Toolbar",
         L"SaveLinksOrder",
         0LL,
         0LL,
         0LL) )
  {
    sub_180539240(a1 + 72);
  }
  else
  {
    SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"SaveLinksOrder");
    sub_1805392D0(a1 + 72);
  }
  return v4;
}
