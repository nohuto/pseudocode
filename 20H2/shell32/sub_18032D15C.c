/*
 * XREFs of sub_18032D15C @ 0x18032D15C
 * Callers:
 *     sub_18032BB10 @ 0x18032BB10 (sub_18032BB10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

__int64 __fastcall sub_18032D15C(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int Buffer; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v7[23]; // [rsp+34h] [rbp-74h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  memset(v7, 0, 0x58uLL);
  Buffer = 0;
  o_wcscpy_s(v7, 40LL, a2);
  v7[20] = a3;
  result = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BDC835LL, 0LL, &Buffer, 0x5Cu, 0LL) | 0x10000000u;
  if ( (int)result < 0 )
    return sub_1801E13B8(
             (int)retaddr,
             315,
             (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
             result);
  return result;
}
