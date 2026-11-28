/*
 * XREFs of EnumTableGetRootState @ 0x18000FB44
 * Callers:
 *     EnumTableAddKey @ 0x18000D908 (EnumTableAddKey.c)
 *     EnumTableGetKeyState @ 0x18001049C (EnumTableGetKeyState.c)
 * Callees:
 *     StateObjectListFind @ 0x180010548 (StateObjectListFind.c)
 */

__int64 __fastcall EnumTableGetRootState(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v2; // r9

  v1 = StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  *v2 = v1 + 56;
  return 0LL;
}
