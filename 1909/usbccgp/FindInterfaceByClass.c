/*
 * XREFs of FindInterfaceByClass @ 0x1C002CBF8
 * Callers:
 *     GroupInterfacesByFunction @ 0x1C002CD7C (GroupInterfacesByFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C002CEF0 (GroupSubordinateInterfaces.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall FindInterfaceByClass(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r9

  v3 = (_QWORD *)*a1;
  v4 = 0LL;
  while ( v3 != a1 )
  {
    v5 = v3[4];
    if ( *(_BYTE *)(v5 + 5) == 2 && *(_BYTE *)(v5 + 6) == a3 )
      return v3;
    v3 = (_QWORD *)*v3;
  }
  return (_QWORD *)v4;
}
