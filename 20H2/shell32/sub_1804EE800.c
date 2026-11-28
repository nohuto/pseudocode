/*
 * XREFs of sub_1804EE800 @ 0x1804EE800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009F238 @ 0x18009F238 (sub_18009F238.c)
 *     sub_18009F340 @ 0x18009F340 (sub_18009F340.c)
 *     sub_1800A58B4 @ 0x1800A58B4 (sub_1800A58B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_1804EE800(void *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  const WCHAR *v7; // rax
  LSTATUS v8; // eax
  unsigned int v9; // ecx
  _WORD v11[2088]; // [rsp+30h] [rbp-1078h] BYREF

  v3 = *(_QWORD *)a3;
  sub_18009F238(*(_QWORD *)a3, 2, a1, a2, a3);
  v7 = sub_1800A58B4(*(unsigned __int16 **)(a3 + 8), v11, 2084);
  v8 = SHDeleteValueW(*(HKEY *)(v3 + 1208), 0LL, v7);
  v9 = 0;
  if ( v8 )
    return (unsigned int)sub_18009F340((const BYTE *)a1, a2, (__int64 *)a3);
  return v9;
}
