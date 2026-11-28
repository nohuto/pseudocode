/*
 * XREFs of sub_1801CF3C4 @ 0x1801CF3C4
 * Callers:
 *     sub_1801CA140 @ 0x1801CA140 (sub_1801CA140.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C8B88 @ 0x1801C8B88 (sub_1801C8B88.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 *     sub_1801D3BE0 @ 0x1801D3BE0 (sub_1801D3BE0.c)
 */

__int64 __fastcall sub_1801CF3C4(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  pv = 0LL;
  if ( (int)sub_1801D25E0(a1 + 132, &v3) >= 0 && (int)sub_1801C8B88(v3, &pv) >= 0 )
  {
    v1 = sub_1801D3BE0((LPCITEMIDLIST)pv);
    CoTaskMemFree(pv);
  }
  return v1;
}
