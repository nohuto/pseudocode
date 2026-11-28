/*
 * XREFs of sub_14000983C @ 0x14000983C
 * Callers:
 *     sub_1400054F4 @ 0x1400054F4 (sub_1400054F4.c)
 *     sub_1400055A8 @ 0x1400055A8 (sub_1400055A8.c)
 *     sub_140030D98 @ 0x140030D98 (sub_140030D98.c)
 *     sub_140036B74 @ 0x140036B74 (sub_140036B74.c)
 *     sub_1400519E4 @ 0x1400519E4 (sub_1400519E4.c)
 *     sub_14006925C @ 0x14006925C (sub_14006925C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_14000983C(
        volatile signed __int32 *a1,
        unsigned int (__fastcall *a2)(volatile signed __int32 *, __int64),
        __int64 a3)
{
  signed __int32 v6; // ebp
  volatile signed __int32 v8; // [rsp+30h] [rbp+8h] BYREF

  while ( 1 )
  {
    v8 = *a1;
    v8 = *a1;
    v6 = v8;
    if ( !a2(&v8, a3) )
      break;
    if ( v6 == _InterlockedCompareExchange(a1, v8, v6) )
      return 1LL;
  }
  return 0LL;
}
