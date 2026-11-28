/*
 * XREFs of sub_180105F74 @ 0x180105F74
 * Callers:
 *     sub_180075B00 @ 0x180075B00 (sub_180075B00.c)
 *     sub_1801BF640 @ 0x1801BF640 (sub_1801BF640.c)
 *     SHELL32_819 @ 0x1801BFFC0 (SHELL32_819.c)
 *     sub_1803556DC @ 0x1803556DC (sub_1803556DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180105F74(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (**a2)(a2, &stru_1805FFB48, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL))(v5, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
