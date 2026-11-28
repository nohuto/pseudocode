/*
 * XREFs of StateObjectListFind @ 0x18005BB28
 * Callers:
 *     EnumTableRemoveKey @ 0x18005AFEC (EnumTableRemoveKey.c)
 *     EnumTableAddKey @ 0x18005B0BC (EnumTableAddKey.c)
 *     StateObjectListRemove @ 0x18005B580 (StateObjectListRemove.c)
 *     EnumTableGetRootState @ 0x18005B5B4 (EnumTableGetRootState.c)
 *     EnumTableGetKeyState @ 0x18005BA84 (EnumTableGetKeyState.c)
 * Callees:
 *     StateObjectListAdd @ 0x18005B2CC (StateObjectListAdd.c)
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
