/*
 * XREFs of sub_1801F3B90 @ 0x1801F3B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801F3B90(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // r9
  int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  *a4 = -1;
  v8 = 0LL;
  v12 = 0LL;
  v9 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1208);
  if ( v9 )
  {
    v10 = (**v9)(*(_QWORD *)(a1 + 1208), &unk_1805F5A60, &v12);
    v8 = v12;
  }
  else
  {
    v10 = -2147467259;
  }
  if ( v10 >= 0 )
    (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v8 + 72LL))(v8, a2, a3, a4);
  sub_1800E2310(&v12);
  return (unsigned int)v10;
}
