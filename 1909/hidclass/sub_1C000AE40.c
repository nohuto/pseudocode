/*
 * XREFs of sub_1C000AE40 @ 0x1C000AE40
 * Callers:
 *     sub_1C000582C @ 0x1C000582C (sub_1C000582C.c)
 *     sub_1C000A470 @ 0x1C000A470 (sub_1C000A470.c)
 *     sub_1C00168B8 @ 0x1C00168B8 (sub_1C00168B8.c)
 *     sub_1C0018FD0 @ 0x1C0018FD0 (sub_1C0018FD0.c)
 *     sub_1C0019440 @ 0x1C0019440 (sub_1C0019440.c)
 *     sub_1C002D5E0 @ 0x1C002D5E0 (sub_1C002D5E0.c)
 *     sub_1C002D8B0 @ 0x1C002D8B0 (sub_1C002D8B0.c)
 *     sub_1C0032BCC @ 0x1C0032BCC (sub_1C0032BCC.c)
 * Callees:
 *     sub_1C0017424 @ 0x1C0017424 (sub_1C0017424.c)
 */

__int64 __fastcall sub_1C000AE40(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // rbx
  unsigned int v4; // r11d
  unsigned int v5; // eax

  v2 = *(_QWORD *)(a1 + 88);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_7;
  v4 = *(_DWORD *)(a1 + 96);
  v5 = 0;
  if ( !v4 )
    goto LABEL_7;
  while ( *(unsigned __int8 *)(v2 + 40LL * v5 + 4) != a2 )
  {
    if ( ++v5 >= v4 )
      goto LABEL_7;
  }
  v3 = v2 + 40LL * v5;
  if ( !v3 )
LABEL_7:
    sub_1C0017424(a1, a2);
  return v3;
}
