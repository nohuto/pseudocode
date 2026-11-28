/*
 * XREFs of sub_1803D60E8 @ 0x1803D60E8
 * Callers:
 *     sub_1803D4BC0 @ 0x1803D4BC0 (sub_1803D4BC0.c)
 *     sub_1803D59A0 @ 0x1803D59A0 (sub_1803D59A0.c)
 *     sub_1803D5A90 @ 0x1803D5A90 (sub_1803D5A90.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803D4204 @ 0x1803D4204 (sub_1803D4204.c)
 *     sub_1803D7AE8 @ 0x1803D7AE8 (sub_1803D7AE8.c)
 *     sub_1803D7D80 @ 0x1803D7D80 (sub_1803D7D80.c)
 *     sub_1803D8038 @ 0x1803D8038 (sub_1803D8038.c)
 */

__int64 __fastcall sub_1803D60E8(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  BOOL v4; // esi
  __int64 v5; // rdx
  unsigned __int16 v6; // r8
  __int64 result; // rax

  v2 = 0;
  if ( a2 )
  {
    v4 = *(_DWORD *)(*(_QWORD *)(a1 + 256) + 168LL) == 1 && *(_QWORD *)(a1 + 536) < a2[3];
    *(_QWORD *)(a1 + 512) = *a2;
    *(_QWORD *)(a1 + 520) = a2[1];
    *(_QWORD *)(a1 + 528) = a2[2];
    *(_QWORD *)(a1 + 536) = a2[3];
    sub_180111ECC(a2);
    if ( v4 )
      sub_1803D4204(a1, v5, v6);
    if ( !*(_DWORD *)(a1 + 412) )
    {
      *(_DWORD *)(a1 + 412) = 1;
      v2 = 1;
    }
  }
  sub_1803D7D80(a1);
  result = *(_QWORD *)(a1 + 256);
  if ( !*(_DWORD *)(result + 140) && !*(_DWORD *)(result + 124) )
  {
    if ( (*(_BYTE *)(result + 168) & 0x12) != 0 )
      return sub_1803D7AE8(a1);
    else
      return sub_1803D8038(a1, v2);
  }
  return result;
}
