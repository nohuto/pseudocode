/*
 * XREFs of sub_1804C09D8 @ 0x1804C09D8
 * Callers:
 *     sub_1804C0D14 @ 0x1804C0D14 (sub_1804C0D14.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804C09D8(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h]

  v9 = 0LL;
  v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a2)(a2, &stru_1805F4700, &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, &qword_1805F73C0, &v11);
    if ( v4 >= 0 )
    {
      v5 = v11 - 0x10693AEA21EC2020LL;
      if ( v11 == 0x10693AEA21EC2020LL )
        v5 = v12 + 0x62CFCFD4FFF7225ELL;
      if ( !v5 )
        goto LABEL_14;
      v6 = v11 - 0x44D7A00A26EE0668LL;
      if ( v11 == 0x44D7A00A26EE0668LL )
        v6 = v12 + 0x7C79369B4F418E6DLL;
      if ( !v6 )
        goto LABEL_14;
      if ( !*(_BYTE *)(a1 + 12) )
        goto LABEL_13;
      v7 = v11 - 0x101B5081645FF040LL;
      if ( v11 == 0x101B5081645FF040LL )
        v7 = v12 - 0x4E952F00AA00089FLL;
      if ( v7 )
      {
LABEL_13:
        v10 = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
               a2,
               0LL,
               &unk_1805F6618,
               &stru_1805F6698,
               &v10);
        sub_1800E2310(&v10);
      }
      else
      {
LABEL_14:
        v4 = -2147467259;
      }
    }
  }
  sub_1800E2310(&v9);
  return (unsigned int)v4;
}
