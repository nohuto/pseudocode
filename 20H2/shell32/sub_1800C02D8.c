/*
 * XREFs of sub_1800C02D8 @ 0x1800C02D8
 * Callers:
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 *     sub_180048488 @ 0x180048488 (sub_180048488.c)
 *     sub_1801E35A0 @ 0x1801E35A0 (sub_1801E35A0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801E3634 @ 0x1801E3634 (sub_1801E3634.c)
 */

__int64 __fastcall sub_1800C02D8(volatile signed __int32 **a1)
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
        sub_1801E3634(v4 + 2);
        result = sub_180111ECC((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
