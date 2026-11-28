/*
 * XREFs of sub_1C0061090 @ 0x1C0061090
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C001AB94 @ 0x1C001AB94 (sub_1C001AB94.c)
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 */

__int64 __fastcall sub_1C0061090(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 result; // rax
  unsigned int v8; // edi

  if ( *(_DWORD *)(a3 + 16) )
    return 2147483665LL;
  if ( *(_DWORD *)(a3 + 12) )
    return 2147483665LL;
  if ( *(_DWORD *)(a3 + 20) )
    return 2147483665LL;
  v4 = *(_QWORD *)(a3 + 1400);
  if ( (v4 & 4) != 0 )
    return 2147483665LL;
  if ( (v4 & 0x10) != 0
    || (*(_BYTE *)(a3 + 1424) & 1) != 0
    || (dword_1C0034400 & 1) != 0 && (unsigned __int8)(*(_BYTE *)(a3 + 48) - 1) <= 1u
    || (unsigned int)sub_1C001AB94(a3) == 3 )
  {
    return 3221225488LL;
  }
  result = sub_1C0041DC0(v5, 3LL, v6);
  v8 = result;
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(a3 + 909) && *(_DWORD *)(a3 + 1092) < KeQueryActiveProcessorCountEx(0xFFFFu) )
      return 281LL;
    else
      return v8;
  }
  return result;
}
