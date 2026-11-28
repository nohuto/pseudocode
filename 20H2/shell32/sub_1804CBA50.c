/*
 * XREFs of sub_1804CBA50 @ 0x1804CBA50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804CBAF4 @ 0x1804CBAF4 (sub_1804CBAF4.c)
 */

__int64 __fastcall sub_1804CBA50(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v6 = sub_1804CBAF4(a1 - 48);
  if ( v6 >= 0 )
  {
    v6 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16))(
           *(_QWORD *)(a1 + 16),
           &stru_1805F4118,
           &v8);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
