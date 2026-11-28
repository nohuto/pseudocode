/*
 * XREFs of sub_1C001EBB0 @ 0x1C001EBB0
 * Callers:
 *     sub_1C001E2C0 @ 0x1C001E2C0 (sub_1C001E2C0.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C001E9BC @ 0x1C001E9BC (sub_1C001E9BC.c)
 *     sub_1C001EA20 @ 0x1C001EA20 (sub_1C001EA20.c)
 */

__int64 __fastcall sub_1C001EBB0(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  int v5; // eax
  unsigned int v6; // eax
  __int16 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  v4 = 0;
  if ( (*(_DWORD *)(a1 + 1628) & 1) != 0 )
  {
    v5 = *(_DWORD *)(a2 + 4);
    if ( v5 == 1 )
    {
      v6 = sub_1C001E9BC((_DWORD *)(a1 + 1576), *(_QWORD *)(a2 + 8));
      goto LABEL_6;
    }
    if ( (unsigned int)(v5 - 2) <= 1 )
    {
      v6 = sub_1C001EA20(a1 + 1576, *(_DWORD **)(a2 + 8));
LABEL_6:
      v4 = v6;
    }
  }
  if ( *(_BYTE *)a2 && (unsigned int)(*(_DWORD *)(a2 + 4) - 2) <= 1 )
  {
    sub_1C000AB60(a1, (unsigned __int8 *)&v8, 4u, 2u);
    v8 = v8 & 0xFFFD | *(_WORD *)(a1 + 62) & *(_WORD *)(a1 + 64) & 7;
    sub_1C000A2E0(a1, (unsigned __int8 *)&v8, 4u, 2u);
  }
  return v4;
}
