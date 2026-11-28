/*
 * XREFs of sub_1C000AF14 @ 0x1C000AF14
 * Callers:
 *     sub_1C000582C @ 0x1C000582C (sub_1C000582C.c)
 *     sub_1C000A470 @ 0x1C000A470 (sub_1C000A470.c)
 *     sub_1C00168B8 @ 0x1C00168B8 (sub_1C00168B8.c)
 *     sub_1C0018FD0 @ 0x1C0018FD0 (sub_1C0018FD0.c)
 * Callees:
 *     sub_1C0017560 @ 0x1C0017560 (sub_1C0017560.c)
 */

__int64 __fastcall sub_1C000AF14(__int64 a1, unsigned int a2)
{
  __int64 v2; // r11
  __int64 v3; // rbx
  unsigned int v5; // r9d
  __int64 v6; // r8
  unsigned __int8 *v7; // rdx

  v2 = *(_QWORD *)(a1 + 104);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_6;
  v5 = *(_DWORD *)(a1 + 112);
  v6 = 0LL;
  if ( !v5 )
    goto LABEL_6;
  while ( 1 )
  {
    v7 = (unsigned __int8 *)(v2 + 8 * v6);
    if ( *v7 == a2 )
      break;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= v5 )
      goto LABEL_6;
  }
  v3 = v2 + 8 * v6;
  if ( !v7 )
LABEL_6:
    sub_1C0017560(a1, a2);
  return v3;
}
