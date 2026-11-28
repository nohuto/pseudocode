/*
 * XREFs of sub_14007F1C4 @ 0x14007F1C4
 * Callers:
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 * Callees:
 *     sub_14007EC78 @ 0x14007EC78 (sub_14007EC78.c)
 */

__int64 __fastcall sub_14007F1C4(unsigned int a1, _DWORD *a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v5; // rdi
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned int v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = a3;
  v5 = a5;
  *a4 = 2;
  *v5 = -1;
  if ( !a1 || !a2 )
    return 13LL;
  if ( a1 <= 1 )
  {
    *a4 = 1;
    *v5 = *a2;
    return 0LL;
  }
  else
  {
    result = sub_14007EC78(a1, (__int64)a2, &v11);
    if ( !(_DWORD)result )
    {
      if ( v11 >= a1 )
      {
        *a4 = 2;
        *v5 = -1;
      }
      else
      {
        v10 = v11;
        *a4 = 1;
        *v5 = a2[v10];
      }
    }
  }
  return result;
}
