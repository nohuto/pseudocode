/*
 * XREFs of sub_1800AD0A0 @ 0x1800AD0A0
 * Callers:
 *     sub_1800AB0AC @ 0x1800AB0AC (sub_1800AB0AC.c)
 *     sub_1800AB140 @ 0x1800AB140 (sub_1800AB140.c)
 *     sub_1800ABBD0 @ 0x1800ABBD0 (sub_1800ABBD0.c)
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 *     sub_180212074 @ 0x180212074 (sub_180212074.c)
 *     sub_180312374 @ 0x180312374 (sub_180312374.c)
 *     sub_1803620F0 @ 0x1803620F0 (sub_1803620F0.c)
 *     sub_18038CF58 @ 0x18038CF58 (sub_18038CF58.c)
 *     sub_180398A2C @ 0x180398A2C (sub_180398A2C.c)
 *     sub_1803E2350 @ 0x1803E2350 (sub_1803E2350.c)
 *     sub_1803F7BC0 @ 0x1803F7BC0 (sub_1803F7BC0.c)
 *     sub_18042F530 @ 0x18042F530 (sub_18042F530.c)
 *     sub_180432750 @ 0x180432750 (sub_180432750.c)
 *     sub_180532FE0 @ 0x180532FE0 (sub_180532FE0.c)
 *     sub_18053436C @ 0x18053436C (sub_18053436C.c)
 *     sub_180534FE8 @ 0x180534FE8 (sub_180534FE8.c)
 *     sub_180536160 @ 0x180536160 (sub_180536160.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AD0A0(
        int (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  unsigned int v2; // ebx
  int (__fastcall **v5)(_QWORD, const IID *, __int64 *); // rax
  int v6; // edi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !a1 || !a2 )
    return 0LL;
  if ( a1 == (int (__fastcall ***)(_QWORD, const IID *, __int64 *))a2 )
    return 1LL;
  v5 = *a1;
  v8 = 0LL;
  v7 = 0LL;
  if ( (*v5)(a1, &iid, &v8) >= 0 )
  {
    v6 = (**a2)(a2, &iid, &v7);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v6 >= 0 && v8 == v7 )
      return 1;
  }
  return v2;
}
