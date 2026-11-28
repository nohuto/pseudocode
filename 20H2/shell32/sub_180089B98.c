/*
 * XREFs of sub_180089B98 @ 0x180089B98
 * Callers:
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 * Callees:
 *     sub_180070864 @ 0x180070864 (sub_180070864.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180089D24 @ 0x180089D24 (sub_180089D24.c)
 *     sub_180089D84 @ 0x180089D84 (sub_180089D84.c)
 *     sub_180089DC0 @ 0x180089DC0 (sub_180089DC0.c)
 *     sub_180089EB0 @ 0x180089EB0 (sub_180089EB0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180089B98(__int64 a1, int a2, int a3, int a4, _QWORD *a5, _DWORD *a6)
{
  char v6; // si
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v12; // [rsp+50h] [rbp-29h] BYREF
  __int64 v13; // [rsp+58h] [rbp-21h] BYREF
  __int64 v14; // [rsp+60h] [rbp-19h] BYREF
  __int64 v15; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v16[24]; // [rsp+70h] [rbp-9h] BYREF

  v6 = a2;
  *a5 = 0LL;
  *a6 = 0;
  v15 = 0LL;
  v8 = sub_180089EB0(a1, a2, a3, a4, (__int64)&v15);
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    v8 = sub_180089DC0(a1, &v14);
    if ( v8 >= 0 )
    {
      sub_180089D84(a1);
      v8 = sub_180070864(a1, *(_QWORD *)(a1 + 960), &v12, (__int64)v16);
      if ( v8 >= 0 )
      {
        v13 = 0LL;
        if ( (v6 & 0x10) != 0 )
          v9 = 0LL;
        else
          v9 = *(_QWORD *)(a1 + 1232);
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, _BYTE *, void *, __int64 *))(*(_QWORD *)v15 + 24LL))(
               v15,
               0LL,
               v9,
               v14,
               v12,
               v16,
               &unk_1805F7628,
               &v13);
        if ( v8 >= 0 )
        {
          sub_180089D24(v13, *(unsigned int *)(a1 + 1124));
          sub_180089D24(*(_QWORD *)(a1 + 536), *(unsigned int *)(a1 + 1124));
          v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v13 + 48LL))(v13, a6);
          if ( v8 >= 0 )
          {
            v10 = v13;
            *a5 = v13;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          }
        }
        sub_180071A98(&v12);
        sub_1800E2310(&v13);
      }
    }
    sub_1800E2310(&v14);
  }
  sub_1800E2310(&v15);
  return (unsigned int)v8;
}
