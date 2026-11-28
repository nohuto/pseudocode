/*
 * XREFs of sub_180110AA4 @ 0x180110AA4
 * Callers:
 *     sub_18010F7AC @ 0x18010F7AC (sub_18010F7AC.c)
 *     sub_18010F828 @ 0x18010F828 (sub_18010F828.c)
 * Callees:
 *     sub_18010F7EC @ 0x18010F7EC (sub_18010F7EC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180110AA4(volatile signed __int32 **a1)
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
        sub_18010F7EC((_DWORD *)v4 + 2);
        result = sub_180111ECC((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
