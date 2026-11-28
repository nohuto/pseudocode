/*
 * XREFs of sub_1800C4F70 @ 0x1800C4F70
 * Callers:
 *     sub_1800C8C94 @ 0x1800C8C94 (sub_1800C8C94.c)
 *     sub_1800C8D10 @ 0x1800C8D10 (sub_1800C8D10.c)
 * Callees:
 *     sub_1800C8CD4 @ 0x1800C8CD4 (sub_1800C8CD4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800C4F70(volatile signed __int32 **a1)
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
        sub_1800C8CD4(v4 + 2);
        result = sub_180111ECC((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
