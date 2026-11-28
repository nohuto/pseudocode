/*
 * XREFs of sub_1C006A830 @ 0x1C006A830
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000EFA8 @ 0x1C000EFA8 (sub_1C000EFA8.c)
 *     sub_1C006A61C @ 0x1C006A61C (sub_1C006A61C.c)
 */

__int64 __fastcall sub_1C006A830(__int64 a1, unsigned __int16 a2, char a3, char a4, char a5)
{
  __int64 v5; // rsi
  int v8; // r15d
  char v11; // bp
  __int64 v12; // rcx
  unsigned int v13; // r8d
  __int16 v14; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 200);
  v14 = 0;
  v8 = a2;
  if ( (*(_DWORD *)(a1 + 1400) & 0x8000000) != 0 )
    return 3221225858LL;
  v11 = a5;
  if ( *(_BYTE *)(v5 + 389) == a5 )
    return 3221225860LL;
  if ( a5 )
  {
    if ( !a2 || a2 > *(_WORD *)(v5 + 384) )
      return 3221225485LL;
    v12 = *(_QWORD *)(v5 + 8);
    v13 = *(unsigned __int16 *)(v5 + 376) + 16;
    *(_WORD *)(v5 + 386) = a2;
    sub_1C000A2E0(v12, (unsigned __int8 *)(v5 + 386), v13, 2u);
    sub_1C000AB60(*(_QWORD *)(v5 + 8), (unsigned __int8 *)(v5 + 378), *(unsigned __int16 *)(v5 + 376) + 20, 2u);
    sub_1C000AB60(*(_QWORD *)(v5 + 8), (unsigned __int8 *)(v5 + 380), *(unsigned __int16 *)(v5 + 376) + 22, 2u);
    if ( (*(unsigned __int16 *)(v5 + 378) + *(unsigned __int16 *)(v5 + 380) * (v8 - 1)) / 256 > *(unsigned __int8 *)(*(_QWORD *)(a1 + 144) + 352LL) )
      return 3221225626LL;
  }
  sub_1C006A61C(a1, 0, 0);
  sub_1C000AB60(*(_QWORD *)(v5 + 8), (unsigned __int8 *)&v14, *(unsigned __int16 *)(v5 + 376) + 8, 2u);
  v14 = (a4 != 0 ? 4 : 0) | (a3 != 0 ? 2 : 0) | v14 & 0xFFF8 | (v11 != 0);
  sub_1C000A2E0(*(_QWORD *)(v5 + 8), (unsigned __int8 *)&v14, *(unsigned __int16 *)(v5 + 376) + 8, 2u);
  if ( v11 )
    sub_1C000EFA8(a1, 4u);
  *(_BYTE *)(v5 + 389) = v11;
  return 0LL;
}
