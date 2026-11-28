/*
 * XREFs of sub_18031DB40 @ 0x18031DB40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031DB40(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD v4[14]; // [rsp+20h] [rbp-88h] BYREF

  LODWORD(v4[0]) = 104;
  memset((char *)v4 + 4, 0, 0x64uLL);
  v2 = *(_QWORD *)(a1 + 592);
  v4[2] = *(unsigned __int16 *)(a1 + 584);
  LODWORD(v4[5]) = 1;
  return (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 32LL))(v2, v4);
}
