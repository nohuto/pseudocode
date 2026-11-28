/*
 * XREFs of sub_1C0069410 @ 0x1C0069410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0069500 @ 0x1C0069500 (sub_1C0069500.c)
 */

__int64 __fastcall sub_1C0069410(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _BYTE *v4; // r8

  if ( !a2 || !a1 )
    return 3221225485LL;
  result = sub_1C0069500(*(_QWORD *)(a1 + 200));
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v3 + 292) & 1) != 0 )
    {
      *v4 = *(_BYTE *)(v3 + 293);
      return 0LL;
    }
    else
    {
      return 3221225860LL;
    }
  }
  return result;
}
