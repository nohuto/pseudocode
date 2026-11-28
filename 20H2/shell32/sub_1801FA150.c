/*
 * XREFs of sub_1801FA150 @ 0x1801FA150
 * Callers:
 *     sub_1801FBF64 @ 0x1801FBF64 (sub_1801FBF64.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E8440 @ 0x1801E8440 (sub_1801E8440.c)
 */

__int64 __fastcall sub_1801FA150(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  _BYTE v7[20]; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+44h] [rbp-24h]

  result = sub_1801E8440(a1 + 400, (__int64)v7);
  if ( (int)result >= 0 )
  {
    *a3 = v8;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, __int64))(**(_QWORD **)(a1 + 1304) + 216LL))(
             *(_QWORD *)(a1 + 1304),
             1LL,
             v7,
             a2);
  }
  return result;
}
