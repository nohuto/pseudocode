/*
 * XREFs of sub_1803E1D50 @ 0x1803E1D50
 * Callers:
 *     sub_1803DAA38 @ 0x1803DAA38 (sub_1803DAA38.c)
 *     sub_1803DAB10 @ 0x1803DAB10 (sub_1803DAB10.c)
 *     sub_1803DABF8 @ 0x1803DABF8 (sub_1803DABF8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD160 @ 0x1801DD160 (sub_1801DD160.c)
 *     sub_180224128 @ 0x180224128 (sub_180224128.c)
 *     sub_1803E57E8 @ 0x1803E57E8 (sub_1803E57E8.c)
 */

__int64 __fastcall sub_1803E1D50(__int64 a1, const WCHAR *a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  const WCHAR *v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = a2;
  sub_1801DD160((__int64 *)(a1 + 48), a3);
  *(_DWORD *)(a1 + 68) = a4;
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 != a5 )
  {
    if ( a5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
      v7 = *(_QWORD *)(a1 + 56);
    }
    v9 = v7;
    *(_QWORD *)(a1 + 56) = a5;
    sub_18001D3AC(&v9);
  }
  sub_1803E57E8(a1);
  return sub_180224128(a1 + 40, &v10);
}
