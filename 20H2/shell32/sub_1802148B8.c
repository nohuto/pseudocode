/*
 * XREFs of sub_1802148B8 @ 0x1802148B8
 * Callers:
 *     sub_180216DDC @ 0x180216DDC (sub_180216DDC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180213DA0 @ 0x180213DA0 (sub_180213DA0.c)
 */

__int64 __fastcall sub_1802148B8(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+34h] [rbp-14h]

  v9[1] = a2;
  v9[0] = sub_1800DAAA0;
  v11 = 0;
  v6 = -1LL;
  *(_DWORD *)(a1 + 544) = 0;
  do
    ++v6;
  while ( *(_WORD *)(a2 + 2 * v6) );
  v7 = *(unsigned int *)(a1 + 552);
  v10 = v6;
  result = sub_180213DA0(v7, (__int64)v9, a1, a4);
  *a3 = *(_DWORD *)(a1 + 544);
  return result;
}
