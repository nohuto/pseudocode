/*
 * XREFs of sub_1C0068E80 @ 0x1C0068E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C001AA44 @ 0x1C001AA44 (sub_1C001AA44.c)
 */

__int64 __fastcall sub_1C0068E80(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  char v4; // [rsp+20h] [rbp-18h]
  char v5; // [rsp+28h] [rbp-10h]

  if ( !*(_BYTE *)(a1 + 120) )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      v5 = *(_BYTE *)(a1 + 64);
      v4 = *(_BYTE *)(a1 + 63);
      return sub_1C001AA44(a3, *(_DWORD *)(a1 + 68), *(_DWORD *)(a1 + 52), *(_BYTE *)(a1 + 62), v4, v5);
    }
  }
  return result;
}
