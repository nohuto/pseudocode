/*
 * XREFs of NtfsConvertULongToMungedName @ 0x1C0012EE8
 * Callers:
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsConvertULongToMungedName(unsigned int a1, __int64 a2)
{
  __int64 i; // r8
  __int64 v3; // rax

  for ( i = 7LL; i >= 0; --i )
  {
    v3 = a1 & 0xF;
    a1 >>= 4;
    *(_WORD *)(a2 + 2 * i) = HexTable[v3];
  }
  return 8LL;
}
