/*
 * XREFs of sub_180081858 @ 0x180081858
 * Callers:
 *     sub_18007E47C @ 0x18007E47C (sub_18007E47C.c)
 *     sub_18007F550 @ 0x18007F550 (sub_18007F550.c)
 *     sub_1800817E0 @ 0x1800817E0 (sub_1800817E0.c)
 *     sub_1800818FC @ 0x1800818FC (sub_1800818FC.c)
 *     sub_180586354 @ 0x180586354 (sub_180586354.c)
 * Callees:
 *     sub_1800921C4 @ 0x1800921C4 (sub_1800921C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_180081858(_DWORD *a1, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = (int)a1;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)sub_1800921C4(a1, &v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 0;
  return sub_18011D9F8(
           v4 + 8,
           10971873,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
