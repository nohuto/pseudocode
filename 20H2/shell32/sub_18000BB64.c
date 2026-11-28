/*
 * XREFs of sub_18000BB64 @ 0x18000BB64
 * Callers:
 *     sub_18000B89C @ 0x18000B89C (sub_18000B89C.c)
 *     sub_180283F6C @ 0x180283F6C (sub_180283F6C.c)
 * Callees:
 *     sub_18000BBD8 @ 0x18000BBD8 (sub_18000BBD8.c)
 *     sub_18000BC80 @ 0x18000BC80 (sub_18000BC80.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180283A28 @ 0x180283A28 (sub_180283A28.c)
 *     sub_180284350 @ 0x180284350 (sub_180284350.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall sub_18000BB64(int (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, __int64 *); // rdi
  __int64 *v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h] BYREF
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h]
  __int64 v11; // [rsp+40h] [rbp-40h]
  _QWORD v12[5]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v13; // [rsp+70h] [rbp-10h] BYREF

  LOBYTE(a2) = 1;
  sub_18000BBD8(&unk_1806DB5A8, a2);
  if ( !(unsigned __int8)sub_18000BC80() || !a1 )
    return 0;
  v8 = 0LL;
  if ( (**a1)(a1, &unk_18062E580, &v8) < 0 )
  {
LABEL_10:
    sub_1800E2310(&v8);
    return 0;
  }
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = v8;
  v5 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL);
  sub_1800B14A0(&v9);
  v10 = -1LL;
  v11 = -1LL;
  if ( v5(v4, &v9) < 0 )
  {
LABEL_9:
    sub_1800B14A0(&v9);
    goto LABEL_10;
  }
  v12[0] = L"AppXvepbp3z66accmsd0x877zbbxjctkpr6t";
  v12[1] = L"AppX4hxtad77fbk3jkkeerkrm0ze94wjf3s9";
  v12[2] = L"AppXd4nrz8ff68srnhf9t5a8sbjyar1cr723";
  v12[3] = L"AppXde74bfzw9j31bzhcvsrxsyjnhhbq66cs";
  v12[4] = L"AppXcc58vyzkbjbs4ky0mxrmxf8278rk9b3t";
  v6 = v12;
  while ( 1 )
  {
    v7 = *v6;
    if ( (unsigned int)sub_180284350(&v9, v7, -1LL) == 2 )
      break;
    if ( ++v6 == &v13 )
      goto LABEL_9;
  }
  sub_180283A28(&v7);
  sub_1800B14A0(&v9);
  sub_1800E2310(&v8);
  return 1;
}
