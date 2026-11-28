/*
 * XREFs of sub_1C0016880 @ 0x1C0016880
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 */

void __fastcall sub_1C0016880(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int16 v3; // ax
  __int16 v4; // ax

  v2 = *(_QWORD *)(a1 + 200);
  if ( v2 && (*(_BYTE *)(v2 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v2 + 52) & 0x800) != 0 )
  {
    v3 = *(_WORD *)(v2 + 46);
    if ( a2 )
      v4 = v3 | 0x400;
    else
      v4 = v3 & 0xFBFF;
    *(_WORD *)(v2 + 46) = v4;
    sub_1C000A2E0(
      *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
      (unsigned __int8 *)(*(_QWORD *)(a1 + 200) + 46LL),
      *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL) + 60LL) + 40,
      2u);
  }
}
