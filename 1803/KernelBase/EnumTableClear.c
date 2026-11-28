/*
 * XREFs of EnumTableClear @ 0x18005B2FC
 * Callers:
 *     RegKrnInitialize @ 0x1800085BC (RegKrnInitialize.c)
 * Callees:
 *     KeyStateListDestroy @ 0x18005AFB0 (KeyStateListDestroy.c)
 *     StateObjectListClear @ 0x18005B3C0 (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x18005B580 (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  int v6; // ecx

  v3 = 0;
  if ( a2 != 2 )
    v3 = RtlEnterCriticalSection(&stru_18023F928);
  if ( a2 == 1 )
  {
    v5 = StateObjectListRemove(&qword_18023F950, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
    v6 = dword_18023F918;
    if ( !qword_18023F968 )
      v6 = 0;
    dword_18023F918 = v6;
    if ( v5 )
      KeyStateListDestroy(v5);
    goto LABEL_13;
  }
  StateObjectListClear(&qword_18023F950, KeyStateListDestroy);
  dword_18023F918 = 0;
  if ( a2 != 2 )
LABEL_13:
    v3 = RtlLeaveCriticalSection(&stru_18023F928);
  if ( a2 != 1 && gClassesEnumTable )
    return (unsigned int)RtlDeleteCriticalSection(&stru_18023F928);
  return v3;
}
