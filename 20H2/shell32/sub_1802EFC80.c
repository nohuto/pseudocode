/*
 * XREFs of sub_1802EFC80 @ 0x1802EFC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802F0784 @ 0x1802F0784 (sub_1802F0784.c)
 *     sub_1802F3330 @ 0x1802F3330 (sub_1802F3330.c)
 */

__int64 __fastcall sub_1802EFC80(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // ebx
  int v10; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-44h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-40h] BYREF

  v8 = -2147024809;
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_180620FD0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  if ( !*(_DWORD *)(a1 + 8) )
  {
    sub_1802F3330(a1, (unsigned int)&v11, (unsigned int)&v10, *(_DWORD *)(a1 + 56) > 0x5Au ? 4 : 0, a4);
    v8 = sub_1802F0784(a1, a2, a3, v11, 2, v10, *(_DWORD *)(a1 + 56), 100);
  }
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_1806224B0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  if ( !v8 )
    return 1;
  return v8;
}
