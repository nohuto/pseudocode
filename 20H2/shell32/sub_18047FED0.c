/*
 * XREFs of sub_18047FED0 @ 0x18047FED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 *     sub_180297F44 @ 0x180297F44 (sub_180297F44.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18047FED0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, _QWORD *a7)
{
  int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, const IID *, __int64 *); // rdi
  __int16 v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h]
  _DWORD *v16; // [rsp+50h] [rbp-B0h]
  int (__fastcall ***v17)(_QWORD, const IID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20[2]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v21[148]; // [rsp+80h] [rbp-80h] BYREF

  *a7 = 0LL;
  v17 = 0LL;
  v10 = sub_18002347C(a2, 0LL, a3, (__int64)&stru_1805F46A0, &v17);
  if ( v10 >= 0 )
  {
    v20[0] = 0LL;
    v10 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 16))(
            *(_QWORD *)(a1 + 16),
            &xmmword_1806054A8,
            v20);
    if ( v10 >= 0 )
    {
      if ( !(unsigned int)sub_180204F88((__int64)v17) )
      {
LABEL_10:
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, const IID *, __int64 *), __int64, __int64, int, int, _QWORD *))(*(_QWORD *)v20[0] + 136LL))(
                  v20[0],
                  v17,
                  a3,
                  a4,
                  a5,
                  a6,
                  a7);
        goto LABEL_12;
      }
      v10 = sub_180297F44(v17, v21);
      if ( v10 >= 0 )
      {
        v21[0] |= 0x10u;
        v19 = 0LL;
        v10 = (**v17)(v17, &stru_1805F4700, &v19);
        if ( v10 >= 0 )
        {
          v18 = 0LL;
          v11 = v19;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v19 + 64LL);
          sub_18001D3AC(&v18);
          v10 = v12(v11, 4LL, &stru_1805F4710, &v18);
          if ( v10 >= 0 )
          {
            v14 = 65;
            v16 = v21;
            v15 = 592;
            v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v18 + 48LL))(
                    v18,
                    &xmmword_1805F4678,
                    &v14);
          }
          sub_18001D3AC(&v18);
        }
        sub_1800E2310(&v19);
        goto LABEL_10;
      }
    }
LABEL_12:
    sub_1800E2310(v20);
  }
  sub_180005630((__int64 *)&v17);
  return (unsigned int)v10;
}
