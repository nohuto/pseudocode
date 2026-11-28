/*
 * XREFs of StateObjectListClear @ 0x1800662A8
 * Callers:
 *     KeyStateListDestroy @ 0x180065720 (KeyStateListDestroy.c)
 *     EnumTableClear @ 0x1800661B8 (EnumTableClear.c)
 * Callees:
 *     StateObjectListRemove @ 0x1800664B0 (StateObjectListRemove.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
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
