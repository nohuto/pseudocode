/*
 * XREFs of sub_18001F6E0 @ 0x18001F6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001F728 @ 0x18001F728 (sub_18001F728.c)
 */

__int64 __fastcall sub_18001F6E0(__int64 a1, _DWORD *a2)
{
  int v2; // ebx
  __int64 result; // rax
  int *v6; // rcx

  v2 = 0;
  *a2 = 0;
  result = sub_18001F728();
  if ( (int)result >= 0 )
  {
    v6 = *(int **)(a1 + 56);
    if ( v6 )
      v2 = *v6;
    *a2 = v2;
  }
  return result;
}
