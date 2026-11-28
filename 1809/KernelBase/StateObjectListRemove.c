/*
 * XREFs of StateObjectListRemove @ 0x1800462C8
 * Callers:
 *     EnumTableRemoveKey @ 0x1800460F0 (EnumTableRemoveKey.c)
 *     EnumTableClear @ 0x1800461A4 (EnumTableClear.c)
 *     StateObjectListClear @ 0x180046284 (StateObjectListClear.c)
 * Callees:
 *     StateObjectListFind @ 0x180029950 (StateObjectListFind.c)
 */

_QWORD *__fastcall StateObjectListRemove(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v3; // r10
  _QWORD *v4; // r9
  __int64 v5; // rax

  result = StateObjectListFind(a1, a2);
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
