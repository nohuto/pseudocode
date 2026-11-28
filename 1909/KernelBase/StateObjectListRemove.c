/*
 * XREFs of StateObjectListRemove @ 0x18000EDE8
 * Callers:
 *     EnumTableRemoveKey @ 0x18000E7A0 (EnumTableRemoveKey.c)
 *     EnumTableClear @ 0x18000EAF8 (EnumTableClear.c)
 *     StateObjectListClear @ 0x18000EBE8 (StateObjectListClear.c)
 * Callees:
 *     StateObjectListFind @ 0x18000F39C (StateObjectListFind.c)
 */

_QWORD *__fastcall StateObjectListRemove(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v3; // r10
  _QWORD *v4; // r9
  __int64 v5; // rax

  result = (_QWORD *)StateObjectListFind(a1, a2);
  v4 = result;
  if ( result )
  {
    v5 = *result;
    *(_QWORD *)(v3 + 24) = v5;
    if ( v5 )
      *(_QWORD *)(v5 + 8) = 0LL;
    return v4;
  }
  return result;
}
