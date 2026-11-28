/*
 * XREFs of sub_1800C78F8 @ 0x1800C78F8
 * Callers:
 *     sub_180092478 @ 0x180092478 (sub_180092478.c)
 *     sub_1800924F4 @ 0x1800924F4 (sub_1800924F4.c)
 * Callees:
 *     sub_1800924B8 @ 0x1800924B8 (sub_1800924B8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800C78F8(volatile signed __int32 **a1)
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
        sub_1800924B8((_DWORD *)v4 + 2);
        result = sub_180111ECC((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
