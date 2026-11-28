/*
 * XREFs of sub_18001A018 @ 0x18001A018
 * Callers:
 *     sub_180019F54 @ 0x180019F54 (sub_180019F54.c)
 *     sub_1802B465C @ 0x1802B465C (sub_1802B465C.c)
 *     sub_1802FE174 @ 0x1802FE174 (sub_1802FE174.c)
 *     sub_1802FF580 @ 0x1802FF580 (sub_1802FF580.c)
 *     sub_18036ACD0 @ 0x18036ACD0 (sub_18036ACD0.c)
 *     sub_1803855C0 @ 0x1803855C0 (sub_1803855C0.c)
 *     sub_180386820 @ 0x180386820 (sub_180386820.c)
 *     sub_1803868B0 @ 0x1803868B0 (sub_1803868B0.c)
 *     sub_180386D5C @ 0x180386D5C (sub_180386D5C.c)
 *     SHELL32_EncryptDirectory_0 @ 0x180386E24 (SHELL32_EncryptDirectory_0.c)
 *     sub_180386EF0 @ 0x180386EF0 (sub_180386EF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001A018(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1360));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
