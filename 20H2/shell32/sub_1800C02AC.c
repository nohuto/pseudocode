/*
 * XREFs of sub_1800C02AC @ 0x1800C02AC
 * Callers:
 *     sub_180083C04 @ 0x180083C04 (sub_180083C04.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     sub_180084040 @ 0x180084040 (sub_180084040.c)
 *     sub_1800CA318 @ 0x1800CA318 (sub_1800CA318.c)
 * Callees:
 *     sub_1800CA358 @ 0x1800CA358 (sub_1800CA358.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800C02AC(volatile signed __int32 **a1)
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
        sub_1800CA358(v4 + 2);
        result = sub_180111ECC((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
