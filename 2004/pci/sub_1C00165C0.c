/*
 * XREFs of sub_1C00165C0 @ 0x1C00165C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000447C @ 0x1C000447C (sub_1C000447C.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 */

bool __fastcall sub_1C00165C0(__int64 a1, char a2)
{
  __int64 v2; // r8
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  unsigned __int16 v6; // r9

  v2 = *(_QWORD *)(a1 + 200);
  v3 = *(_DWORD *)(v2 + 268);
  if ( a2 )
  {
    *(_DWORD *)(v2 + 268) = v3 + 1;
    v4 = *(_QWORD *)(a1 + 200);
    v5 = *(_DWORD *)(v4 + 268);
    if ( v5 > 1 )
    {
      if ( (*(_BYTE *)(v4 + 46) & 0x20) != 0 || off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
        return 1;
      v6 = 10;
      goto LABEL_14;
    }
    goto LABEL_15;
  }
  if ( !v3 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      sub_1C000447C(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        3u,
        2u,
        0xBu,
        (__int64)&unk_1C002C290,
        *(_DWORD *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
        0);
    return 0;
  }
  *(_DWORD *)(v2 + 268) = v3 - 1;
  v4 = *(_QWORD *)(a1 + 200);
  v5 = *(_DWORD *)(v4 + 268);
  if ( !v5 )
  {
LABEL_15:
    *(_WORD *)(v4 + 46) ^= (*(_WORD *)(v4 + 46) ^ (32 * v5)) & 0x20;
    sub_1C000A2E0(
      *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
      (unsigned __int8 *)(*(_QWORD *)(a1 + 200) + 46LL),
      *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL) + 60LL) + 40,
      2u);
    return v5 == 1;
  }
  if ( (*(_BYTE *)(v4 + 46) & 0x20) != 0 || off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
    return 1;
  v6 = 12;
LABEL_14:
  sub_1C000447C(
    *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
    3u,
    2u,
    v6,
    (__int64)&unk_1C002C290,
    *(_DWORD *)(a1 + 32) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
    v5);
  return 1;
}
