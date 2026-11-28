/*
 * XREFs of sub_180267AD0 @ 0x180267AD0
 * Callers:
 *     sub_180106394 @ 0x180106394 (sub_180106394.c)
 *     sub_180263A80 @ 0x180263A80 (sub_180263A80.c)
 * Callees:
 *     sub_180036C10 @ 0x180036C10 (sub_180036C10.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180267AD0(unsigned int a1, char *a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-248h]
  _DWORD v6[136]; // [rsp+30h] [rbp-238h] BYREF

  memset(v6, 0, sizeof(v6));
  result = sub_180036C10(a1, (__int64)v6);
  if ( (int)result >= 0 )
  {
    v5 = v6[5];
    return sub_180056860(a2, 260LL, (const char *)L"%s,%d", &v6[6], v5);
  }
  return result;
}
