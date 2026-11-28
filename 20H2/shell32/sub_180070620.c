/*
 * XREFs of sub_180070620 @ 0x180070620
 * Callers:
 *     sub_1801E7C90 @ 0x1801E7C90 (sub_1801E7C90.c)
 *     sub_1801F7898 @ 0x1801F7898 (sub_1801F7898.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_1800706DC @ 0x1800706DC (sub_1800706DC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180070620(__int64 a1, int a2, __int64 a3)
{
  int v6; // ebp
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v6 = sub_1800706DC(a1 - 328);
  v7 = *(_QWORD *)(a1 + 976);
  if ( v6 == 1 )
  {
    if ( a2 != 1 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, a3, &v10);
      *(_DWORD *)(a3 + 20) = (_DWORD)v10 != 0 ? 1 : -1;
      return (unsigned int)v8;
    }
    v10 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, &stru_1805F6188, &v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, 0LL, a3);
  }
  else
  {
    v10 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, &stru_1805F6188, &v10);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, 0LL, a3);
      if ( v8 >= 0 && v6 == 2 )
      {
        *(_OWORD *)a3 = *(_OWORD *)(a1 + 608);
        *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 624);
      }
    }
  }
  sub_1800E2310(&v10);
  return (unsigned int)v8;
}
