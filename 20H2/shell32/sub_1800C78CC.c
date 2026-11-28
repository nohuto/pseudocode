/*
 * XREFs of sub_1800C78CC @ 0x1800C78CC
 * Callers:
 *     sub_1800B50AC @ 0x1800B50AC (sub_1800B50AC.c)
 *     sub_1800B5128 @ 0x1800B5128 (sub_1800B5128.c)
 *     sub_180259834 @ 0x180259834 (sub_180259834.c)
 * Callees:
 *     sub_1800B50EC @ 0x1800B50EC (sub_1800B50EC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800C78CC(volatile signed __int32 **a1)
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
        sub_1800B50EC((_DWORD *)v4 + 2);
        result = sub_180111ECC((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
