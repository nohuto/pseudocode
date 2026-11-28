/*
 * XREFs of sub_1800762C0 @ 0x1800762C0
 * Callers:
 *     sub_1800761F0 @ 0x1800761F0 (sub_1800761F0.c)
 *     sub_180087E18 @ 0x180087E18 (sub_180087E18.c)
 * Callees:
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     sub_1800767F4 @ 0x1800767F4 (sub_1800767F4.c)
 */

UINT_PTR __fastcall sub_1800762C0(__int64 a1, int a2)
{
  int v3; // eax

  *(_DWORD *)(a1 + 804) = a2;
  sub_18005FA84((IUnknown *)a1, (__int64)L"ContentsChanged", 1u, 0);
  v3 = *(_DWORD *)(a1 + 800);
  if ( (v3 & 0x200000) != 0 )
  {
    *(_DWORD *)(a1 + 800) = v3 | 0x400000;
  }
  else
  {
    *(_DWORD *)(a1 + 800) = v3 | 0x200000;
    sub_1800767F4(a1);
  }
  return SetTimer(*(HWND *)(a1 + 632), 3uLL, 0x64u, 0LL);
}
