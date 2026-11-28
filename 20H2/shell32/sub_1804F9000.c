/*
 * XREFs of sub_1804F9000 @ 0x1804F9000
 * Callers:
 *     sub_1804F7920 @ 0x1804F7920 (sub_1804F7920.c)
 *     sub_1804F7CA0 @ 0x1804F7CA0 (sub_1804F7CA0.c)
 *     sub_1804F94C0 @ 0x1804F94C0 (sub_1804F94C0.c)
 *     sub_1804F9580 @ 0x1804F9580 (sub_1804F9580.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F73FC @ 0x1804F73FC (sub_1804F73FC.c)
 */

__int64 __fastcall sub_1804F9000(__int64 a1, int *a2, void **a3)
{
  int v6; // ecx
  int v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
    *a2 = -1;
  if ( a3 )
    *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 352) + 248LL))(
         *(_QWORD *)(a1 + 352),
         0xFFFFFFFFLL,
         &v9);
  if ( v6 >= 0 )
  {
    if ( a3 )
      v6 = sub_1804F73FC(
             *(_QWORD *)(a1 + 344),
             (__int64 (__fastcall ***)(_QWORD, LPVOID, _DWORD *))((a1 + 24) & -(__int64)(a1 != 0)),
             v9,
             0LL,
             v8,
             a3);
    if ( v6 >= 0 && a2 )
      *a2 = v9;
  }
  return (unsigned int)v6;
}
