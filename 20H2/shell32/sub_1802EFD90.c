/*
 * XREFs of sub_1802EFD90 @ 0x1802EFD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802F05FC @ 0x1802F05FC (sub_1802F05FC.c)
 *     sub_1802F0784 @ 0x1802F0784 (sub_1802F0784.c)
 *     sub_1802F33C0 @ 0x1802F33C0 (sub_1802F33C0.c)
 */

__int64 __fastcall sub_1802EFD90(_DWORD *a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // eax
  int v12; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-44h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-40h] BYREF

  v8 = -2147024809;
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170((__int64)a1, &stru_180621F80, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  if ( !a1[17] )
  {
    sub_1802F33C0((_DWORD)a1, (unsigned int)&v13, (unsigned int)&v12, a1[14], a4);
    v9 = a1[14];
    if ( (v9 & 1) != 0 )
      v10 = sub_1802F05FC(a1, a2, a3, v13, v12, a1[15], (v9 >> 1) & 1);
    else
      v10 = sub_1802F0784(a1, a2, a3, v13, 1, v12, a1[15], a1[16]);
    v8 = v10;
  }
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170((__int64)a1, &stru_1806215C0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  if ( !v8 )
    return 1;
  return v8;
}
