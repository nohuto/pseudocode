/*
 * XREFs of sub_180430854 @ 0x180430854
 * Callers:
 *     sub_18042C7E0 @ 0x18042C7E0 (sub_18042C7E0.c)
 *     sub_1804314D8 @ 0x1804314D8 (sub_1804314D8.c)
 *     sub_18043223C @ 0x18043223C (sub_18043223C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180430854(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 1016);
  result = 0LL;
  v4 = 0;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v2 + 256LL))(v2, a2, &v4);
    return v4;
  }
  return result;
}
