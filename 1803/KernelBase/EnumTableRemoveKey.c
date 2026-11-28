/*
 * XREFs of EnumTableRemoveKey @ 0x18005AFEC
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x18002E700 (RegOpenKeyExInternalA.c)
 *     RegEnumValueW @ 0x18002EA40 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x18002F4C0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18002F820 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002FD00 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800577C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     EnumTableGetNextEnum @ 0x18005B5E0 (EnumTableGetNextEnum.c)
 *     DisablePredefinedHandleTableInternal @ 0x1800622C0 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x18006237C (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800C0D60 (CleanupPredefinedHandles.c)
 * Callees:
 *     EnumStateDestroy @ 0x18005B090 (EnumStateDestroy.c)
 *     StateObjectListRemove @ 0x18005B580 (StateObjectListRemove.c)
 *     StateObjectListFind @ 0x18005BB28 (StateObjectListFind.c)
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
