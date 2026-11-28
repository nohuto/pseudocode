/*
 * XREFs of sub_18043D994 @ 0x18043D994
 * Callers:
 *     sub_1800E2B38 @ 0x1800E2B38 (sub_1800E2B38.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800FF730 @ 0x1800FF730 (sub_1800FF730.c)
 */

__int64 __fastcall sub_18043D994(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, const WCHAR *a5)
{
  int v6; // edi
  unsigned int v7; // ebx
  const WCHAR *v8; // rax

  if ( *a1 )
    v6 = *(_DWORD *)*a1;
  else
    v6 = 0;
  v7 = 1;
  if ( v6 <= 1 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v8 = (const WCHAR *)sub_1800A0920(*a1, v7);
    if ( !(unsigned int)sub_1800FF730(0LL, v8, a5) )
      break;
    if ( (int)++v7 >= v6 )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
