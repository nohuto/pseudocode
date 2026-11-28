/*
 * XREFs of StateObjectListFind @ 0x180029950
 * Callers:
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x1800460F0 (EnumTableRemoveKey.c)
 *     StateObjectListRemove @ 0x1800462C8 (StateObjectListRemove.c)
 *     EnumTableAddKey @ 0x180046400 (EnumTableAddKey.c)
 *     EnumTableGetRootState @ 0x18004719C (EnumTableGetRootState.c)
 *     EnumTableGetKeyState @ 0x180049480 (EnumTableGetKeyState.c)
 * Callees:
 *     StateObjectListAdd @ 0x180046624 (StateObjectListAdd.c)
 */

_QWORD *__fastcall StateObjectListFind(__int64 a1, __int64 a2)
{
  _QWORD *i; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  for ( i = *(_QWORD **)(a1 + 24); ; i = (_QWORD *)*i )
  {
    if ( !i )
      return 0LL;
    if ( a2 == i[2] )
      break;
  }
  if ( i != *(_QWORD **)(a1 + 24) )
  {
    v6 = (_QWORD *)i[1];
    v7 = (_QWORD *)*i;
    if ( v6 )
      *v6 = v7;
    if ( v7 )
      v7[1] = v6;
    StateObjectListAdd(a1);
  }
  return i;
}
