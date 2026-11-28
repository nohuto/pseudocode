/*
 * XREFs of sub_1803C8BD0 @ 0x1803C8BD0
 * Callers:
 *     sub_1803C8C80 @ 0x1803C8C80 (sub_1803C8C80.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CB984 @ 0x1803CB984 (sub_1803CB984.c)
 *     sub_1803CBB48 @ 0x1803CBB48 (sub_1803CBB48.c)
 *     sub_1803CC05C @ 0x1803CC05C (sub_1803CC05C.c)
 *     sub_1803CC0BC @ 0x1803CC0BC (sub_1803CC0BC.c)
 */

__int64 __fastcall sub_1803C8BD0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // eax
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v11 = a3;
  v8 = sub_1803CC0BC(a1, a3);
  v9 = sub_1803CBB48(a1, v8);
  if ( v9 >= 0 )
  {
    v9 = sub_1803CC05C(a1, &v11);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(**(_QWORD **)(a1 + 160) + 40LL))(
             *(_QWORD *)(a1 + 160),
             a2,
             v11,
             a4,
             a5);
      sub_1803CB984(a1, &v11);
    }
  }
  return (unsigned int)v9;
}
