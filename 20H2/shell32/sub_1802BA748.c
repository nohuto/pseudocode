/*
 * XREFs of sub_1802BA748 @ 0x1802BA748
 * Callers:
 *     sub_18028DD20 @ 0x18028DD20 (sub_18028DD20.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BA748(__int64 a1, __int64 a2, int a3)
{
  int v5; // edi
  LPVOID v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF

  if ( ((*(_BYTE *)(a2 + 16) & 4) != 0 || (*(_DWORD *)(a2 + 24) & 0x20000000) != 0)
    && (int)sub_180059254((IID *)a2, 0LL, 0x401u, 1, 2, (IID *)&stru_1805F47A8, &v7) >= 0 )
  {
    if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
      v5 = 0x20000000;
    else
      v5 = *(_DWORD *)(a2 + 24);
    v8 = v5;
    (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, int *))(*(_QWORD *)v7 + 72LL))(v7, 0LL, 0LL, &v8);
    a3 = v5 & v8 | ~v5 & a3;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return a3 & 0x20000000;
}
