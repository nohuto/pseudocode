/*
 * XREFs of sub_180429BA0 @ 0x180429BA0
 * Callers:
 *     sub_180429E74 @ 0x180429E74 (sub_180429E74.c)
 *     sub_18042A3F8 @ 0x18042A3F8 (sub_18042A3F8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180429CDC @ 0x180429CDC (sub_180429CDC.c)
 */

__int64 __fastcall sub_180429BA0(
        __int64 a1,
        __int64 a2,
        int a3,
        void (__fastcall ***a4)(_QWORD, void *, __int64 *),
        __int64 a5,
        __int64 a6)
{
  unsigned int v9; // ebx
  void (__fastcall **v11)(_QWORD, void *, __int64 *); // rax
  __int64 v13; // [rsp+50h] [rbp-58h] BYREF
  __int64 v14; // [rsp+58h] [rbp-50h] BYREF
  __int64 v15; // [rsp+60h] [rbp-48h]

  v9 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL, a2) >= 0 )
  {
    v11 = *a4;
    v13 = 0LL;
    (*v11)(a4, &unk_180644008, &v13);
    if ( (*(int (__fastcall **)(__int64, __int64, void (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
           a1,
           a2,
           a4,
           0LL,
           &stru_1805F46A0,
           &v14) >= 0 )
    {
      v9 = sub_180429CDC(v15, a3, v14, v13, a6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    sub_1800444F8(&v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v9;
}
