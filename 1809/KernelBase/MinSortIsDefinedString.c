/*
 * XREFs of MinSortIsDefinedString @ 0x1800D2460
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 */

__int64 __fastcall MinSortIsDefinedString(__int64 a1, int a2, int a3, __int64 a4, int a5)
{
  DWORD v5; // ecx
  __int64 result; // rax

  if ( a5 && a4 )
  {
    if ( a3 )
    {
      v5 = 1004;
    }
    else
    {
      result = 1LL;
      if ( a2 == 1 )
        return result;
      v5 = 50;
    }
  }
  else
  {
    v5 = 87;
  }
  SetLastError_0(v5);
  return 0LL;
}
