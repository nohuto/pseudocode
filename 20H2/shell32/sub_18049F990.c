/*
 * XREFs of sub_18049F990 @ 0x18049F990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049BD60 @ 0x18049BD60 (sub_18049BD60.c)
 */

__int64 __fastcall sub_18049F990(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdx
  _DWORD **v4; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v5[2]; // [rsp+28h] [rbp-30h] BYREF
  _DWORD *v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  *a2 = 0;
  v4 = &v6;
  v5[0] = (_QWORD *)a1;
  v2 = *(_QWORD *)(a1 + 40);
  v5[1] = &v6;
  return sub_18049BD60((unsigned int *)(a1 + 48), v2, v5, &v4);
}
