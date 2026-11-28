/*
 * XREFs of sub_18010CF00 @ 0x18010CF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010CF7C @ 0x18010CF7C (sub_18010CF7C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043FAD0 @ 0x18043FAD0 (sub_18043FAD0.c)
 */

__int64 __fastcall sub_18010CF00(__int64 a1, int a2)
{
  unsigned int v2; // edi
  __int64 (__fastcall *v4)(__int64, _BYTE *, __int64); // rax
  __int64 v5; // rax
  __int64 v7; // rax
  _BYTE v8[528]; // [rsp+20h] [rbp-228h] BYREF

  v2 = *(_DWORD *)(a1 + 40);
  v4 = *(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 104LL);
  if ( a2 )
  {
    v7 = v4(a1, v8, 260LL);
    return sub_18043FAD0(*(_QWORD *)(a1 + 32), v7, v2, 0LL);
  }
  else
  {
    v5 = v4(a1, v8, 260LL);
    return sub_18010CF7C(*(_QWORD *)(a1 + 32), v5, v2);
  }
}
