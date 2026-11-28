/*
 * XREFs of sub_1800C1250 @ 0x1800C1250
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     sub_1801DD028 @ 0x1801DD028 (sub_1801DD028.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801DCD7C @ 0x1801DCD7C (sub_1801DCD7C.c)
 */

__int64 __fastcall sub_1800C1250(volatile signed __int32 **a1)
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
        sub_1801DCD7C(v4 + 2);
        result = sub_180111ECC((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
