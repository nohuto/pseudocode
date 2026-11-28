/*
 * XREFs of sub_1801D8578 @ 0x1801D8578
 * Callers:
 *     sub_1801D12E0 @ 0x1801D12E0 (sub_1801D12E0.c)
 *     sub_1801D864C @ 0x1801D864C (sub_1801D864C.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801D8578(IID *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v5; // ebx
  LPVOID v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF

  *a5 = 0LL;
  v5 = sub_180059254(a1, 0LL, 0x17u, 1, 2, &stru_18060E1D8, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8);
    if ( v5 >= 0 )
    {
      if ( v8 )
        v5 = (**(__int64 (__fastcall ***)(LPVOID, void *, _QWORD *))v7)(v7, &unk_18060E1C8, a5);
      else
        v5 = -2147467263;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
