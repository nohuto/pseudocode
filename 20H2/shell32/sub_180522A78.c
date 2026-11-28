/*
 * XREFs of sub_180522A78 @ 0x180522A78
 * Callers:
 *     sub_180522474 @ 0x180522474 (sub_180522474.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180522474 @ 0x180522474 (sub_180522474.c)
 */

__int64 __fastcall sub_180522A78(__int64 a1, __int64 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+34h] [rbp-14h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v10) >= 0
    && (*(int (__fastcall **)(__int64 *, int *))(*a2 + 64))(a2, &v9) >= 0
    && v10 == v9
    && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &stru_1805FABD0, &v8) >= 0 )
  {
    v5 = *a2;
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, const IID *, __int64 *))(v5 + 72))(a2, &stru_1805FABD0, &v7) >= 0 )
    {
      v4 = sub_180522474(v8, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v4;
}
