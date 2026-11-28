/*
 * XREFs of EnumTableGetRootState @ 0x18004719C
 * Callers:
 *     EnumTableAddKey @ 0x180046400 (EnumTableAddKey.c)
 *     EnumTableGetKeyState @ 0x180049480 (EnumTableGetKeyState.c)
 * Callees:
 *     StateObjectListFind @ 0x180029950 (StateObjectListFind.c)
 */

__int64 __fastcall EnumTableGetRootState(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // r9

  v1 = StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  *v2 = v1 + 7;
  return 0LL;
}
