/*
 * XREFs of sub_180331A1C @ 0x180331A1C
 * Callers:
 *     sub_1803368C0 @ 0x1803368C0 (sub_1803368C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032E624 @ 0x18032E624 (sub_18032E624.c)
 *     sub_180331B44 @ 0x180331B44 (sub_180331B44.c)
 */

__int64 __fastcall sub_180331A1C(__int64 a1, const IID *a2, void **a3)
{
  __int64 v4; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[24]; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 88);
  v7 = -2147467262;
  if ( v4 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v10);
    if ( v7 >= 0 )
    {
      v7 = sub_180331B44(a1, &stru_18060F610, &v9);
      if ( v7 >= 0 )
      {
        v7 = sub_18032E624((__int64)v10, v9, a2, a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return (unsigned int)v7;
}
