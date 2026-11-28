/*
 * XREFs of sub_180101618 @ 0x180101618
 * Callers:
 *     sub_180101420 @ 0x180101420 (sub_180101420.c)
 *     sub_180101540 @ 0x180101540 (sub_180101540.c)
 *     sub_1803D0810 @ 0x1803D0810 (sub_1803D0810.c)
 * Callees:
 *     sub_1801017BC @ 0x1801017BC (sub_1801017BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D0F74 @ 0x1803D0F74 (sub_1803D0F74.c)
 */

__int64 __fastcall sub_180101618(__int64 a1, IUnknown *a2)
{
  unsigned int v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    if ( IUnknown_QueryService(a2, &stru_1805F6420, &stru_1805FF4E0, &ppvOut) < 0 )
    {
      return (unsigned int)sub_1803D0F74(a1, a2);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return (unsigned int)sub_1801017BC(a1, a2);
    }
  }
  return v2;
}
