/*
 * XREFs of sub_1804C1244 @ 0x1804C1244
 * Callers:
 *     sub_1804BFA70 @ 0x1804BFA70 (sub_1804BFA70.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C1400 @ 0x1804C1400 (sub_1804C1400.c)
 *     sub_1804C1580 @ 0x1804C1580 (sub_1804C1580.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804C1244(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  int v7; // eax
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         a3,
         &unk_18064F0F0,
         &stru_1805F6608,
         &v13);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    if ( *(_BYTE *)(a1 + 28) )
      v7 = sub_1804C1400(0LL, &stru_1805F4A18, &v10);
    else
      v7 = sub_1804C1580(0LL, &stru_1805F4A18, &v10);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v6 = (**v10)(v10, &stru_1805F9708, &v12);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, 0LL, v13, 0LL);
        if ( v6 >= 0 )
        {
          v11 = 0LL;
          v6 = (**v10)(v10, (const IID *)&xmmword_1805FEEF0, &v11);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, *(_QWORD *)(a1 + 8));
            if ( v6 >= 0 )
            {
              v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
              v10 = 0LL;
              *a4 = v8;
            }
          }
          sub_1800E2310(&v11);
        }
      }
      sub_1800E2310(&v12);
    }
    sub_1800E2310((__int64 *)&v10);
  }
  sub_1800E2310(&v13);
  return (unsigned int)v6;
}
