/*
 * XREFs of sub_1803A9C50 @ 0x1803A9C50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A44DC @ 0x1803A44DC (sub_1803A44DC.c)
 */

__int64 __fastcall sub_1803A9C50(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdx
  _DWORD **v4; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v5[2]; // [rsp+28h] [rbp-30h] BYREF
  _DWORD *v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  *a2 = 0;
  v4 = &v6;
  v5[0] = (_QWORD *)a1;
  v2 = *(_QWORD *)(a1 + 72);
  v5[1] = &v6;
  return sub_1803A44DC((unsigned int *)(a1 + 80), v2, v5, &v4);
}
