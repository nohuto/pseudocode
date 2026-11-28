/*
 * XREFs of sub_18049A854 @ 0x18049A854
 * Callers:
 *     sub_1804995E0 @ 0x1804995E0 (sub_1804995E0.c)
 *     sub_1804996B0 @ 0x1804996B0 (sub_1804996B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18049A854(__int64 a1, int a2, const WCHAR *a3)
{
  LSTATUS v4; // eax
  signed int v5; // ebx
  BYTE v7[8]; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)v7 = a2;
  v4 = RegSetValueExW(*(HKEY *)(a1 + 72), a3, 0, 4u, v7, 4u);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
    *(_DWORD *)(a1 + 112) = SHCORE_131(*(unsigned int *)(a1 + 108));
  return (unsigned int)v5;
}
