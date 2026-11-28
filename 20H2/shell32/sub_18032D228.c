/*
 * XREFs of sub_18032D228 @ 0x18032D228
 * Callers:
 *     sub_18032C460 @ 0x18032C460 (sub_18032C460.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

__int64 __fastcall sub_18032D228(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  _DWORD Buffer[24]; // [rsp+30h] [rbp-78h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  memset(&Buffer[1], 0, 0x50uLL);
  Buffer[0] = 2;
  Buffer[21] = a2;
  Buffer[22] = a3;
  result = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BDC835LL, 0LL, Buffer, 0x5Cu, 0LL) | 0x10000000u;
  if ( (int)result < 0 )
    return sub_1801E13B8(
             (int)retaddr,
             334,
             (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
             result);
  return result;
}
