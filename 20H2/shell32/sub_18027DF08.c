/*
 * XREFs of sub_18027DF08 @ 0x18027DF08
 * Callers:
 *     sub_18013B99B @ 0x18013B99B (sub_18013B99B.c)
 * Callees:
 *     sub_18027E720 @ 0x18027E720 (sub_18027E720.c)
 *     sub_18027E7A0 @ 0x18027E7A0 (sub_18027E7A0.c)
 */

_DWORD *__fastcall sub_18027DF08(__int64 a1)
{
  _DWORD *result; // rax
  __int64 v3; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(_DWORD **)a1;
    if ( !**(_DWORD **)a1 )
    {
      v3 = *(_QWORD *)(a1 + 8);
      if ( *(_DWORD *)(v3 + 168) != -1 )
      {
        sub_18027E720(v3);
        return (_DWORD *)sub_18027E7A0(*(_QWORD *)(a1 + 8));
      }
    }
  }
  return result;
}
