/*
 * XREFs of sub_1801F9460 @ 0x1801F9460
 * Callers:
 *     sub_1801EE7C0 @ 0x1801EE7C0 (sub_1801EE7C0.c)
 * Callees:
 *     sub_180087D54 @ 0x180087D54 (sub_180087D54.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F9460(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  void (__fastcall *v4)(__int64 *, int *); // rax
  __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+38h] [rbp-20h]

  v2 = *a2;
  v8 = 0LL;
  v4 = *(void (__fastcall **)(__int64 *, int *))(v2 + 80);
  v9 = 0LL;
  v4(a2, &v7);
  v5 = *(_QWORD *)(a1 + 1216);
  DWORD2(v8) = v7;
  LODWORD(v8) = 1;
  DWORD2(v9) = sub_180087D54(v5, 0LL);
  LODWORD(v9) = 1;
  return WinSqmAddToStream(0LL, 6177LL, 2LL, &v8);
}
