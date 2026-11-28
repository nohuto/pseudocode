/*
 * XREFs of sub_1803CB730 @ 0x1803CB730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBB48 @ 0x1803CBB48 (sub_1803CBB48.c)
 */

__int64 __fastcall sub_1803CB730(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = sub_1803CBB48(a1 - 96, 0LL);
  if ( v4 >= 0 )
  {
    v4 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 64))(*(_QWORD *)(a1 + 64), &unk_1806042F8, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
