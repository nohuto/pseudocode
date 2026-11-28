/*
 * XREFs of sub_180263498 @ 0x180263498
 * Callers:
 *     sub_180264268 @ 0x180264268 (sub_180264268.c)
 *     sub_180265BC0 @ 0x180265BC0 (sub_180265BC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180263498(__int64 a1, int a2, _DWORD *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a3 = 0;
  if ( a2 >= 0 )
  {
    if ( a2 <= 1 )
    {
      *a3 = 1;
    }
    else if ( a2 <= 3 )
    {
      return (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 56LL))(a1, a3);
    }
  }
  return result;
}
