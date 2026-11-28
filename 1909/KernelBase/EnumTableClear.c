/*
 * XREFs of EnumTableClear @ 0x18000EAF8
 * Callers:
 *     RegKrnInitialize @ 0x180014554 (RegKrnInitialize.c)
 * Callees:
 *     KeyStateListDestroy @ 0x18000DDA0 (KeyStateListDestroy.c)
 *     StateObjectListClear @ 0x18000EBE8 (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x18000EDE8 (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v6; // rax
  int v7; // ecx

  v3 = 0;
  if ( a2 != 2 )
    v3 = RtlEnterCriticalSection(&CriticalSection);
  v4 = 1;
  if ( a2 == 1 )
  {
    v6 = StateObjectListRemove(&qword_18026D660, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
    v7 = dword_18026D628;
    if ( !qword_18026D678 )
      v7 = 0;
    dword_18026D628 = v7;
    if ( v6 )
      KeyStateListDestroy(v6);
    goto LABEL_13;
  }
  v4 = 0;
  StateObjectListClear(&qword_18026D660, KeyStateListDestroy);
  dword_18026D628 = 0;
  if ( a2 != 2 )
LABEL_13:
    v3 = RtlLeaveCriticalSection(&CriticalSection);
  if ( gClassesEnumTable && !v4 )
    return (unsigned int)RtlDeleteCriticalSection(&CriticalSection);
  return v3;
}
