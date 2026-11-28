/*
 * XREFs of sub_1803B34DC @ 0x1803B34DC
 * Callers:
 *     sub_1803B3264 @ 0x1803B3264 (sub_1803B3264.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B3BC8 @ 0x1803B3BC8 (sub_1803B3BC8.c)
 *     sub_1805163FC @ 0x1805163FC (sub_1805163FC.c)
 */

__int64 __fastcall sub_1803B34DC(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = PSCreateMemoryPropertyStore(&stru_1805F4710, &ppv);
  if ( v6 >= 0 )
  {
    v6 = sub_1805163FC(ppv, &xmmword_18064F880, a2);
    if ( v6 >= 0 )
      v6 = sub_1803B3BC8(v7, ppv, a3, *(_QWORD *)(a1 + 88));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
