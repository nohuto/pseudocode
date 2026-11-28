/*
 * XREFs of sub_1802662A0 @ 0x1802662A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180262B40 @ 0x180262B40 (sub_180262B40.c)
 */

__int64 __fastcall sub_1802662A0(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  __int64 result; // rax
  int v7; // ecx
  int v8; // ecx

  *a3 = 0;
  *a4 = 0;
  result = sub_180262B40(a1, a2);
  if ( (int)result >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 68);
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
          *a3 = 16780;
      }
      else
      {
        *a3 = 16781;
      }
    }
  }
  return result;
}
