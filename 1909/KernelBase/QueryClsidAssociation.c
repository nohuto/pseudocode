/*
 * XREFs of QueryClsidAssociation @ 0x180105D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryClsidAssociation(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  result = 2147500033LL;
  if ( !a2 || !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  a3[1] = 0LL;
  return result;
}
