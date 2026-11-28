/*
 * XREFs of sub_180044854 @ 0x180044854
 * Callers:
 *     sub_180047C98 @ 0x180047C98 (sub_180047C98.c)
 *     WOWShellExecute @ 0x1801E1FC0 (WOWShellExecute.c)
 * Callees:
 *     sub_1800448C4 @ 0x1800448C4 (sub_1800448C4.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 */

__int64 __fastcall sub_180044854(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  sub_1800B6DA8(a1 + 224, 0LL);
  if ( !*(_DWORD *)(a1 + 168) && (*(_BYTE *)(a2 + 4) & 0x40) != 0 )
  {
    *(_QWORD *)(a2 + 104) = *(_QWORD *)(a1 + 176);
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  result = sub_1800448C4(a1, a2 + 56);
  if ( *(_BYTE *)(a1 + 213) )
    return 1223LL;
  return result;
}
