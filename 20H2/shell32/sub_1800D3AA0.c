/*
 * XREFs of sub_1800D3AA0 @ 0x1800D3AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D3B20 @ 0x1800D3B20 (sub_1800D3B20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800D3AA0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  _BYTE v3[80]; // [rsp+20h] [rbp-68h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  result = 0LL;
  if ( !*(_BYTE *)(v1 + 1192) )
  {
    memset(v3, 0, 0x4EuLL);
    api_ms_win_shlwapi_ie_l1_1_0_24(v1 + 32, v3, 39LL);
    return sub_1800D3B20(v1, v3, 0LL);
  }
  return result;
}
