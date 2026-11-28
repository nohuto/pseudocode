/*
 * XREFs of sub_1802437B4 @ 0x1802437B4
 * Callers:
 *     sub_1802429D0 @ 0x1802429D0 (sub_1802429D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_825 @ 0x1801EFA70 (SHELL32_825.c)
 *     SHELL32_817 @ 0x180205EA0 (SHELL32_817.c)
 *     sub_18023FF14 @ 0x18023FF14 (sub_18023FF14.c)
 *     sub_180240020 @ 0x180240020 (sub_180240020.c)
 *     sub_180243078 @ 0x180243078 (sub_180243078.c)
 */

__int64 __fastcall sub_1802437B4(__int64 a1, __int64 a2, const PROPVARIANT *a3, void **a4)
{
  int v8; // ebx
  void *v9; // rsi
  __int64 (__fastcall ***v10)(_QWORD, const IID *, __int64); // rdi
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64); // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-28h] BYREF

  *a4 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v15);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v15 + 88LL))(
           v15,
           &v14);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)sub_180243078(v14, a3) )
      {
        v8 = 1;
      }
      else
      {
        v8 = SHELL32_817(a1 + 24, 1u, (__int64)a3, (__int64)&pszStart, (__int64)&stru_1805FABD0, &v13);
        if ( v8 >= 0 )
        {
          v9 = (void *)v13;
          v16[0] = v14;
          v16[1] = v13;
          v8 = SHELL32_825(1u, (__int64)v16, 2u, (__int64)&stru_1805FABD0, &v12);
          if ( v8 >= 0 )
          {
            v10 = v12;
            v8 = sub_180240020(v15, v12, (void **)&v13);
            if ( v8 >= 0 )
            {
              v8 = sub_18023FF14(a2, a1 + 24, v13, a4);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64)))(*v10)[2])(v10);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v14)[2])(v14);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v8;
}
