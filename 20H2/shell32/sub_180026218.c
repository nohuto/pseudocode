/*
 * XREFs of sub_180026218 @ 0x180026218
 * Callers:
 *     sub_18002DC50 @ 0x18002DC50 (sub_18002DC50.c)
 *     sub_18002DDEC @ 0x18002DDEC (sub_18002DDEC.c)
 * Callees:
 *     sub_18002DC90 @ 0x18002DC90 (sub_18002DC90.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180026218(volatile signed __int32 **a1)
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
        sub_18002DC90(v4 + 2);
        result = sub_180111ECC((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
