/*
 * XREFs of sub_18042CCF0 @ 0x18042CCF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180430E0C @ 0x180430E0C (sub_180430E0C.c)
 */

__int64 __fastcall sub_18042CCF0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ecx

  v4 = sub_180430E0C(a1 - 56);
  *a3 = v4;
  v5 = -2147467259;
  if ( v4 != -1 )
    return 0;
  return v5;
}
