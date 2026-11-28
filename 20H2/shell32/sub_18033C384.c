/*
 * XREFs of sub_18033C384 @ 0x18033C384
 * Callers:
 *     sub_18033BDE0 @ 0x18033BDE0 (sub_18033BDE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E8374 @ 0x1801E8374 (sub_1801E8374.c)
 */

__int64 __fastcall sub_18033C384(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 (__fastcall ***v5)(_QWORD, const IID *, _QWORD *); // rbx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // [rsp+20h] [rbp-38h] BYREF
  _BYTE v8[24]; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 120) + 32LL))(
         *(_QWORD *)(a1 + 120),
         0LL,
         v8);
  if ( v4 >= 0 )
  {
    v4 = sub_1801E8374(*(LPCITEMIDLIST *)(a1 + 104), 0LL, (__int64)v8, &v7);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v4 = (**v7)(v7, &stru_18060E120, a2);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v5)[2])(v5);
    }
  }
  return (unsigned int)v4;
}
