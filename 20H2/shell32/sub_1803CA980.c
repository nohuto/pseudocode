/*
 * XREFs of sub_1803CA980 @ 0x1803CA980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CB984 @ 0x1803CB984 (sub_1803CB984.c)
 *     sub_1803CBB48 @ 0x1803CBB48 (sub_1803CBB48.c)
 *     sub_1803CC05C @ 0x1803CC05C (sub_1803CC05C.c)
 */

__int64 __fastcall sub_1803CA980(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, __int64 a7)
{
  int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF

  v12 = a3;
  *a6 = 0LL;
  v10 = sub_1803CBB48(a1, 0LL);
  if ( v10 >= 0 )
  {
    v10 = sub_1803CC05C(a1, &v12);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, _QWORD *, __int64))(**(_QWORD **)(a1 + 160) + 24LL))(
              *(_QWORD *)(a1 + 160),
              a2,
              v12,
              a4,
              a5,
              a6,
              a7);
      sub_1803CB984(a1, &v12);
    }
  }
  return (unsigned int)v10;
}
