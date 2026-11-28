/*
 * XREFs of sub_180023520 @ 0x180023520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18000B460 @ 0x18000B460 (sub_18000B460.c)
 *     sub_1800235AC @ 0x1800235AC (sub_1800235AC.c)
 *     sub_18002E5C0 @ 0x18002E5C0 (sub_18002E5C0.c)
 *     sub_18002EC44 @ 0x18002EC44 (sub_18002EC44.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800D1050 @ 0x1800D1050 (sub_1800D1050.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802679E4 @ 0x1802679E4 (sub_1802679E4.c)
 *     sub_1804F023C @ 0x1804F023C (sub_1804F023C.c)
 *     sub_1804F0470 @ 0x1804F0470 (sub_1804F0470.c)
 *     sub_1804FE18C @ 0x1804FE18C (sub_1804FE18C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180023520(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v6; // esi
  int v7; // r12d
  __int64 *v9; // rdi
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rax
  char v14[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v15; // [rsp+38h] [rbp-31h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-21h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-9h] BYREF
  char v20[16]; // [rsp+70h] [rbp+7h] BYREF

  *a4 = 1;
  v6 = 0;
  v15 = 0LL;
  v7 = sub_1800235AC(a2, *(_QWORD *)(a1 - 8), *(unsigned int *)(a1 + 16), &v15);
  if ( v7 >= 0 )
  {
    v9 = v15;
    sub_180071A98(a1 + 24);
    *(_QWORD *)(a1 + 24) = v9;
    (*(void (__fastcall **)(__int64 *))(*v9 + 8))(v9);
    if ( *(_DWORD *)(a1 + 16) == 7 )
    {
      if ( !(unsigned int)sub_18002E5C0(v15) )
        goto LABEL_2;
LABEL_5:
      *a4 = 0;
      goto LABEL_2;
    }
    if ( !(unsigned int)sub_18000B460(v15) )
      goto LABEL_2;
    if ( (int)sub_18002EC44(v15, v20) < 0 )
    {
      v10 = 0;
      v11 = 1LL;
    }
    else
    {
      v10 = 1;
      v11 = 0LL;
    }
    v12 = *(_DWORD *)(a1 + 16);
    if ( !v12 )
      goto LABEL_5;
    if ( v12 != 1 )
    {
      if ( v12 == 2 )
      {
        *a4 = v11;
        goto LABEL_2;
      }
      if ( v12 != 3 )
      {
        if ( v12 > 3 )
        {
          if ( v12 <= 5 )
          {
            v16 = 0LL;
            if ( (int)sub_1802679E4(v15, 0LL, &stru_180628810, &v16) >= 0 )
            {
              v18[0] = 0LL;
              if ( (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v16 + 56LL))(
                     v16,
                     3LL,
                     &stru_1805F5510,
                     v18) >= 0
                && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18[0] + 24LL))(v18[0], &v17) >= 0 )
              {
                LOBYTE(v6) = v17 <= 1;
                *a4 = v6;
              }
              sub_180005630(v18);
            }
            goto LABEL_24;
          }
          if ( v12 == 6 )
            goto LABEL_5;
        }
        *a4 = 0;
        v16 = 0LL;
        if ( (int)sub_1802679E4(v15, 0LL, &stru_180628810, &v16) >= 0
          && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 104LL))(v16, v18) >= 0
          && (int)sub_1804F0470(*(unsigned int *)(a1 + 16), v19) >= 0 )
        {
          v13 = v18[0] - v19[0];
          if ( v18[0] == v19[0] )
            v13 = v18[1] - v19[1];
          if ( !v13 )
            *a4 |= 8u;
        }
LABEL_24:
        sub_1800E2310(&v16);
        goto LABEL_2;
      }
      if ( !(unsigned int)sub_1804FE18C(v15, v11) )
        goto LABEL_2;
      if ( (unsigned int)sub_1800D1050() )
        goto LABEL_2;
      v7 = sub_1804F023C(v15, v14);
      if ( v7 < 0 )
        goto LABEL_2;
      v10 = v14[0] != 0 ? 8 : 0;
    }
    *a4 = v10;
  }
LABEL_2:
  sub_180005630((__int64 *)&v15);
  return (unsigned int)v7;
}
