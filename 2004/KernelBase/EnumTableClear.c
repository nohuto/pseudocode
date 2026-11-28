/*
 * XREFs of EnumTableClear @ 0x180066778
 * Callers:
 *     RegKrnInitialize @ 0x180010DB8 (RegKrnInitialize.c)
 * Callees:
 *     KeyStateListDestroy @ 0x180065CE0 (KeyStateListDestroy.c)
 *     StateObjectListClear @ 0x180066868 (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x180066A70 (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v6; // rax
  int v7; // ecx

  v3 = 0;
  if ( a2 != 2 )
    v3 = RtlEnterCriticalSection(&stru_18028D6B8);
  v4 = 1;
  if ( a2 == 1 )
  {
    v6 = StateObjectListRemove(&xmmword_18028D6E0, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
    v7 = dword_18028D6A8;
    if ( !qword_18028D6F8 )
      v7 = 0;
    dword_18028D6A8 = v7;
    if ( v6 )
      KeyStateListDestroy(v6);
    goto LABEL_13;
  }
  v4 = 0;
  StateObjectListClear(&xmmword_18028D6E0, KeyStateListDestroy);
  dword_18028D6A8 = 0;
  if ( a2 != 2 )
LABEL_13:
    v3 = RtlLeaveCriticalSection(&stru_18028D6B8);
  if ( gClassesEnumTable && !v4 )
    return (unsigned int)RtlDeleteCriticalSection(&stru_18028D6B8);
  return v3;
}
