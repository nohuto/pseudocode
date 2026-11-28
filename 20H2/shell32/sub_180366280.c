/*
 * XREFs of sub_180366280 @ 0x180366280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180366280(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 )
  {
    IUnknown_SetOwner(*a1, a2);
    return 1LL;
  }
  return result;
}
