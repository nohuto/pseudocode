/*
 * XREFs of StateObjectListClear @ 0x18000FA94
 * Callers:
 *     EnumTableClear @ 0x18000F9A4 (EnumTableClear.c)
 *     KeyStateListDestroy @ 0x180086820 (KeyStateListDestroy.c)
 * Callees:
 *     StateObjectListRemove @ 0x18000FC9C (StateObjectListRemove.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

void __fastcall StateObjectListClear(__int64 a1, void (__fastcall *a2)(__int64))
{
  __int64 v4; // rdx
  __int64 v5; // rax

  while ( 1 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( !v4 )
      break;
    v5 = StateObjectListRemove(a1, *(_QWORD *)(v4 + 16));
    a2(v5);
  }
}
