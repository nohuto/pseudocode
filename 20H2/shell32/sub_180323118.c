/*
 * XREFs of sub_180323118 @ 0x180323118
 * Callers:
 *     sub_18031F860 @ 0x18031F860 (sub_18031F860.c)
 *     sub_180320850 @ 0x180320850 (sub_180320850.c)
 *     sub_180320910 @ 0x180320910 (sub_180320910.c)
 *     sub_180320C20 @ 0x180320C20 (sub_180320C20.c)
 *     sub_180320D00 @ 0x180320D00 (sub_180320D00.c)
 *     sub_180320E80 @ 0x180320E80 (sub_180320E80.c)
 *     sub_180320F40 @ 0x180320F40 (sub_180320F40.c)
 *     sub_1803210F0 @ 0x1803210F0 (sub_1803210F0.c)
 *     sub_180321650 @ 0x180321650 (sub_180321650.c)
 *     sub_180321F50 @ 0x180321F50 (sub_180321F50.c)
 *     sub_180322514 @ 0x180322514 (sub_180322514.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180214830 @ 0x180214830 (sub_180214830.c)
 *     sub_18032323C @ 0x18032323C (sub_18032323C.c)
 *     sub_180324054 @ 0x180324054 (sub_180324054.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180323118(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // eax
  void *v8; // rbx
  int v9; // edi
  __int64 v11; // [rsp+30h] [rbp-258h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-250h] BYREF
  _BYTE v13[528]; // [rsp+40h] [rbp-248h] BYREF

  pv = 0LL;
  v7 = sub_180324054(a2, &pv);
  v8 = pv;
  if ( v7 < 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 144) + 152LL))(
           *(_QWORD *)(a1 + 144),
           0LL,
           &stru_1805F37A8,
           &v11);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v11 + 160LL))(v11, v13, 260LL);
      if ( v9 >= 0 )
        v9 = sub_18032323C(a1, v13, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v9 = sub_18032323C(a1, *((_QWORD *)pv + 3), a3, a4);
    sub_180214830((__int64)v8);
  }
  CoTaskMemFree(v8);
  return (unsigned int)v9;
}
