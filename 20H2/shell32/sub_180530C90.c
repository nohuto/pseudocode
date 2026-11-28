/*
 * XREFs of sub_180530C90 @ 0x180530C90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180529750 @ 0x180529750 (sub_180529750.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 */

__int64 __fastcall sub_180530C90(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  char *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
    return 2147942405LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, char **))(**(_QWORD **)(a1 + 80) + 32LL))(*(_QWORD *)(a1 + 80), &v5) )
    return 2147500037LL;
  result = sub_180529750(0LL, v5, a2);
  if ( (int)result >= 0 )
  {
    if ( *(_DWORD *)(a1 + 16) )
      return sub_18052F34C(a2);
  }
  return result;
}
