/*
 * XREFs of sub_180432750 @ 0x180432750
 * Callers:
 *     sub_18006A808 @ 0x18006A808 (sub_18006A808.c)
 * Callees:
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_1800AAFD4 @ 0x1800AAFD4 (sub_1800AAFD4.c)
 *     sub_1800AB258 @ 0x1800AB258 (sub_1800AB258.c)
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042FA54 @ 0x18042FA54 (sub_18042FA54.c)
 *     sub_180432DF0 @ 0x180432DF0 (sub_180432DF0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180432750(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall ****a4)(_QWORD, const IID *, __int64 *))
{
  unsigned int v8; // eax
  unsigned int v9; // esi
  int (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF

  *((_DWORD *)a4 + 3) = 0;
  v8 = sub_1800AB258(a2, (__int64)*a4);
  v9 = v8;
  if ( v8 != -1 && (int)sub_1800AAFD4(a2, v8, (unsigned int *)&v10) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 160LL))(a3, (unsigned int)v10, HIDWORD(v10));
    v10 = 0LL;
    if ( (int)sub_180067704(a2, v9, &v10) >= 0 )
    {
      if ( (unsigned int)sub_1800AD0A0(v10, *a4) )
      {
        *((_DWORD *)a4 + 3) = 1;
      }
      else if ( (int)sub_18042FA54(a1, (__int64)v10, (__int64)&v11) >= 0 )
      {
        *((_DWORD *)a4 + 3) = 1;
        sub_180432DF0(a4, 0LL);
        *(_OWORD *)a4 = v11;
      }
    }
    sub_1800E2310((__int64 *)&v10);
  }
}
