/*
 * XREFs of sub_1800C78A0 @ 0x1800C78A0
 * Callers:
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     sub_180094398 @ 0x180094398 (sub_180094398.c)
 *     sub_180094414 @ 0x180094414 (sub_180094414.c)
 * Callees:
 *     sub_1800943D8 @ 0x1800943D8 (sub_1800943D8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800C78A0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  __int64 result; // rax
  volatile signed __int32 *v4; // rdi

  v2 = *a1;
  if ( v2 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v4 = *a1;
      if ( *a1 )
      {
        sub_1800943D8((_DWORD *)v4 + 2);
        result = sub_180111ECC((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
