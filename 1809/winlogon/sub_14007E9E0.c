/*
 * XREFs of sub_14007E9E0 @ 0x14007E9E0
 * Callers:
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 * Callees:
 *     sub_14007EB7C @ 0x14007EB7C (sub_14007EB7C.c)
 */

__int64 __fastcall sub_14007E9E0(unsigned int a1, __int64 a2, char a3, int *a4, _DWORD *a5)
{
  _DWORD *v5; // r15
  int v9; // ebp
  int v10; // esi
  __int64 result; // rax
  __int64 v12; // rcx
  int v13; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  *a4 = 2;
  *v5 = -1;
  if ( !a1 || !a2 )
    return 13LL;
  v13 = 0;
  v9 = 1;
  v10 = a3 & 1;
  result = sub_14007EB7C(a1, a2, v10, (unsigned int)&a5, (__int64)&v13);
  if ( !(_DWORD)result )
  {
    v12 = (unsigned int)a5;
    if ( (unsigned int)a5 < a1 )
    {
      if ( v13 )
      {
        if ( v10 )
          v9 = 10;
      }
      *a4 = v9;
      *v5 = *(_DWORD *)(a2 + 4 * v12);
    }
  }
  return result;
}
