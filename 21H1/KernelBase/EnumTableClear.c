/*
 * XREFs of EnumTableClear @ 0x1800661B8
 * Callers:
 *     RegKrnInitialize @ 0x180010CF8 (RegKrnInitialize.c)
 * Callees:
 *     KeyStateListDestroy @ 0x180065720 (KeyStateListDestroy.c)
 *     StateObjectListClear @ 0x1800662A8 (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x1800664B0 (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v6; // rax
  int v7; // ecx

  v3 = 0;
  if ( a2 != 2 )
    v3 = RtlEnterCriticalSection(&stru_18028D688);
  v4 = 1;
  if ( a2 == 1 )
  {
    v6 = StateObjectListRemove(&xmmword_18028D6B0, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
    v7 = dword_18028D678;
    if ( !qword_18028D6C8 )
      v7 = 0;
    dword_18028D678 = v7;
    if ( v6 )
      KeyStateListDestroy(v6);
    goto LABEL_13;
  }
  v4 = 0;
  StateObjectListClear(&xmmword_18028D6B0, KeyStateListDestroy);
  dword_18028D678 = 0;
  if ( a2 != 2 )
LABEL_13:
    v3 = RtlLeaveCriticalSection(&stru_18028D688);
  if ( gClassesEnumTable && !v4 )
    return (unsigned int)RtlDeleteCriticalSection(&stru_18028D688);
  return v3;
}
