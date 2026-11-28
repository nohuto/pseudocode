/*
 * XREFs of sub_1804A111C @ 0x1804A111C
 * Callers:
 *     sub_1804A1330 @ 0x1804A1330 (sub_1804A1330.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1804A14A0 @ 0x1804A14A0 (sub_1804A14A0.c)
 */

__int64 __fastcall sub_1804A111C(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rax

  if ( *a1 )
    v6 = *(_DWORD *)*a1;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v8 = sub_1800A0920(*a1, v7);
    if ( !(unsigned int)sub_1804A14A0(0LL, v8, a5) )
      break;
    if ( (int)++v7 >= v6 )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
