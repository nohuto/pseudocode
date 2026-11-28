/*
 * XREFs of sub_140036F8C @ 0x140036F8C
 * Callers:
 *     sub_140036EE4 @ 0x140036EE4 (sub_140036EE4.c)
 * Callees:
 *     sub_140036F0C @ 0x140036F0C (sub_140036F0C.c)
 */

__int64 __fastcall sub_140036F8C(unsigned int **a1)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rdi
  int v3; // r11d
  __int64 v4; // rdx
  __int64 result; // rax
  int v6; // r8d
  char v7; // r9
  unsigned __int8 v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = (volatile signed __int32 *)*a1;
  v2 = (volatile signed __int32 *)a1[3];
  v3 = *((_DWORD *)a1 + 2);
  v4 = *((unsigned int *)a1 + 4);
  result = **a1;
  v6 = *((_DWORD *)a1 + 3);
  v7 = *((_BYTE *)a1 + 32);
  if ( !(_DWORD)result && *v2 == 0x80000000 )
  {
    v8 = *((_BYTE *)a1 + 32);
    _InterlockedCompareExchange(v1, sub_140036F0C(v3, v4, v6, v7, &v8) + 1, 0);
    return (unsigned int)_InterlockedCompareExchange(v2, v8, 0x80000000);
  }
  return result;
}
