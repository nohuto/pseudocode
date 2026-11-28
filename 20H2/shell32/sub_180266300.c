/*
 * XREFs of sub_180266300 @ 0x180266300
 * Callers:
 *     sub_180262B40 @ 0x180262B40 (sub_180262B40.c)
 *     sub_1802664E0 @ 0x1802664E0 (sub_1802664E0.c)
 * Callees:
 *     sub_1802636AC @ 0x1802636AC (sub_1802636AC.c)
 */

__int64 __fastcall sub_180266300(_DWORD *a1, IUnknown *a2, __int64 a3, int a4, int *a5)
{
  int v5; // ebx
  int v7; // eax
  __int64 result; // rax

  v5 = 0;
  *a5 = 2;
  v7 = a1[16];
  if ( v7 == -1 )
  {
    if ( a4 )
    {
      result = sub_1802636AC((__int64)a1, a2);
      if ( (int)result >= 0 )
      {
        if ( (unsigned int)(a1[17] - 1) > 1 )
          v5 = *a5;
        else
          *a5 = 0;
        a1[16] = v5;
        a1[18] = 1;
      }
    }
    else
    {
      return 2147483658LL;
    }
  }
  else
  {
    *a5 = v7;
    return 0LL;
  }
  return result;
}
