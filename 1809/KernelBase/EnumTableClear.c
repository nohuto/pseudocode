/*
 * XREFs of EnumTableClear @ 0x1800461A4
 * Callers:
 *     RegKrnInitialize @ 0x18001BE9C (RegKrnInitialize.c)
 * Callees:
 *     StateObjectListClear @ 0x180046284 (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x1800462C8 (StateObjectListRemove.c)
 *     KeyStateListDestroy @ 0x1800816B0 (KeyStateListDestroy.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  int v6; // ecx

  v3 = 0;
  if ( a2 != 2 )
    v3 = RtlEnterCriticalSection(&stru_180268A88);
  if ( a2 == 1 )
  {
    v5 = StateObjectListRemove(&qword_180268AB0, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
    v6 = dword_180268A78;
    if ( !qword_180268AC8 )
      v6 = 0;
    dword_180268A78 = v6;
    if ( v5 )
      KeyStateListDestroy(v5);
    goto LABEL_13;
  }
  StateObjectListClear(&qword_180268AB0, KeyStateListDestroy);
  dword_180268A78 = 0;
  if ( a2 != 2 )
LABEL_13:
    v3 = RtlLeaveCriticalSection(&stru_180268A88);
  if ( a2 != 1 && gClassesEnumTable )
    return (unsigned int)RtlDeleteCriticalSection(&stru_180268A88);
  return v3;
}
