/*
 * XREFs of EnumTableRemoveKey @ 0x180065E6C
 * Callers:
 *     RegOpenKeyExInternalW @ 0x18002E600 (RegOpenKeyExInternalW.c)
 *     EnumTableGetNextEnum @ 0x1800664E8 (EnumTableGetNextEnum.c)
 *     BaseRegCloseKeyInternal @ 0x18006B294 (BaseRegCloseKeyInternal.c)
 * Callees:
 *     EnumStateDestroy @ 0x180065F20 (EnumStateDestroy.c)
 *     StateObjectListRemove @ 0x1800664B0 (StateObjectListRemove.c)
 *     StateObjectListFind @ 0x180066A70 (StateObjectListFind.c)
 */

NTSTATUS __fastcall EnumTableRemoveKey(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rax

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  v6 = *(_QWORD **)(a1 + 72);
  v7 = 0LL;
  if ( v6 )
  {
    do
    {
      if ( a3 == 1 )
      {
        v6 = (_QWORD *)StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
        if ( !v6 )
          return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
      }
      else
      {
        v7 = (_QWORD *)*v6;
      }
      v8 = StateObjectListRemove(v6, a2);
      if ( v8 )
        EnumStateDestroy(v8);
      v6 = v7;
    }
    while ( v7 );
  }
  return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
}
