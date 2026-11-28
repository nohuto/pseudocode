/*
 * XREFs of sub_18032D2E4 @ 0x18032D2E4
 * Callers:
 *     sub_18032CBB0 @ 0x18032CBB0 (sub_18032CBB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

__int64 __fastcall sub_18032D2E4(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int Buffer; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v5[92]; // [rsp+34h] [rbp-74h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  memset(v5, 0, 0x58uLL);
  Buffer = 1;
  o_wcscpy_s(v5, 40LL, a2);
  result = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BDC835LL, 0LL, &Buffer, 0x5Cu, 0LL) | 0x10000000u;
  if ( (int)result < 0 )
    return sub_1801E13B8(
             (int)retaddr,
             324,
             (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
             result);
  return result;
}
