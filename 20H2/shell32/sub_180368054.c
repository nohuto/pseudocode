/*
 * XREFs of sub_180368054 @ 0x180368054
 * Callers:
 *     sub_180368088 @ 0x180368088 (sub_180368088.c)
 *     sub_18036975C @ 0x18036975C (sub_18036975C.c)
 *     sub_1803699C8 @ 0x1803699C8 (sub_1803699C8.c)
 * Callees:
 *     sub_180369FB4 @ 0x180369FB4 (sub_180369FB4.c)
 */

__int64 __fastcall sub_180368054(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  _DWORD *v5; // r8
  int v6; // ecx
  __int64 result; // rax

  v4 = sub_180369FB4(a1, a2, a2, a4);
  if ( !v4 || !*(_WORD *)(v4 + 10) )
    return 0LL;
  v6 = *(unsigned __int16 *)(v4 + 10);
  result = v4 + 18;
  *v5 = v6;
  return result;
}
