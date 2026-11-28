/*
 * XREFs of sub_180526114 @ 0x180526114
 * Callers:
 *     sub_180525674 @ 0x180525674 (sub_180525674.c)
 * Callees:
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     _o_bsearch @ 0x1801129E8 (_o_bsearch.c)
 */

__int64 __fastcall sub_180526114(__int64 a1, _WORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  DWORD v6; // ecx

  if ( a2 && (v3 = (__int64 *)o_bsearch()) != 0LL )
  {
    v4 = *v3;
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(v4 + 2 * v5) );
    if ( (int)sub_180062464(a2, 85LL, v4, v5 + 1) >= 0 )
      return (unsigned int)(v5 + 1);
    v6 = 122;
  }
  else
  {
    v6 = 87;
  }
  SetLastError(v6);
  return 0LL;
}
