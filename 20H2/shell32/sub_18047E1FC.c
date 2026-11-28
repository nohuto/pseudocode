/*
 * XREFs of sub_18047E1FC @ 0x18047E1FC
 * Callers:
 *     sub_18047E0B8 @ 0x18047E0B8 (sub_18047E0B8.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18047D9A0 @ 0x18047D9A0 (sub_18047D9A0.c)
 *     sub_18047E07C @ 0x18047E07C (sub_18047E07C.c)
 */

_BOOL8 __fastcall sub_18047E1FC(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  LPVOID *v6; // rcx
  int *v7; // rcx
  int v8; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  if ( (int)a3 >= 0 && *(_DWORD *)(a2 + 8) == *(_DWORD *)(a1 + 104) )
  {
    v6 = *(LPVOID **)(a1 + 200);
    if ( v6 )
    {
      sub_180069B90(v6);
      *(_QWORD *)(a1 + 200) = 0LL;
    }
    v7 = *(int **)a2;
    v3 = 1;
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a1 + 200) = v7;
    *(_DWORD *)(a1 + 208) = *(_DWORD *)(a2 + 8);
    if ( (qword_1806DA480 & 1) != 0 )
    {
      sub_1800C9170((__int64)v7, &stru_180620EF0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
      v7 = *(int **)(a1 + 200);
    }
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    if ( !v8 )
      goto LABEL_13;
    v3 = sub_18047D9A0(a1);
  }
  if ( v3 )
LABEL_13:
    sub_18047E07C(a1);
  return v3 >= 0;
}
