/*
 * XREFs of StateObjectListFind @ 0x18000F39C
 * Callers:
 *     EnumTableRemoveKey @ 0x18000E7A0 (EnumTableRemoveKey.c)
 *     EnumTableAddKey @ 0x18000E898 (EnumTableAddKey.c)
 *     EnumTableGetRootState @ 0x18000EC2C (EnumTableGetRootState.c)
 *     StateObjectListRemove @ 0x18000EDE8 (StateObjectListRemove.c)
 *     EnumTableGetKeyState @ 0x18000F2F0 (EnumTableGetKeyState.c)
 * Callees:
 *     StateObjectListAdd @ 0x18000EABC (StateObjectListAdd.c)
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
    StateObjectListAdd(a1, i);
  }
  return i;
}
