/*
 * XREFs of sub_1C0022080 @ 0x1C0022080
 * Callers:
 *     sub_1C00677B0 @ 0x1C00677B0 (sub_1C00677B0.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C0022080(__int64 a1, char *a2, _BYTE *a3, _BYTE *a4)
{
  int v6; // r8d
  __int64 v8; // rcx
  char v9; // al
  char v10; // dl
  __int16 v12; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v6 = *(unsigned __int16 *)(a1 + 278);
  v8 = *(_QWORD *)(a1 + 8);
  *a2 = 0;
  *a4 = 0;
  v12 = 0;
  sub_1C000AB60(v8, (unsigned __int8 *)&v12, v6 + 4, 2u);
  v9 = v12;
  v10 = 20;
  if ( (HIBYTE(v12) & 0x1Fu) <= 0x14 )
    v10 = HIBYTE(v12) & 0x1F;
  *a2 = v10;
  if ( (v9 & 2) != 0 )
    *a3 = 1;
  if ( (v9 & 4) != 0 )
    *a4 = 1;
  return 0LL;
}
