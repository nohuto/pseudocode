/*
 * XREFs of sub_1801E8A60 @ 0x1801E8A60
 * Callers:
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E8A60(__int64 a1, unsigned int a2, _OWORD *a3)
{
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // r9
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v10 = 0LL;
  v7 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 952);
  if ( v7 )
  {
    v8 = (**v7)(*(_QWORD *)(a1 + 952), &unk_18060B778, &v10);
    v6 = v10;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v6 + 32LL))(v6, a2, a3);
  sub_1800E2310(&v10);
  return (unsigned int)v8;
}
