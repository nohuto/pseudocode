/*
 * XREFs of sub_1804DC79C @ 0x1804DC79C
 * Callers:
 *     sub_1804DBE54 @ 0x1804DBE54 (sub_1804DBE54.c)
 * Callees:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_180095B98 @ 0x180095B98 (sub_180095B98.c)
 *     sub_1804DCBF0 @ 0x1804DCBF0 (sub_1804DCBF0.c)
 *     sub_1804DFEF0 @ 0x1804DFEF0 (sub_1804DFEF0.c)
 */

__int64 __fastcall sub_1804DC79C(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  bool v7; // si
  _BYTE *v8; // rax
  __int64 v9; // rcx
  char v11; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 1040);
  v6 = 1;
  v7 = v5 && (unsigned int)sub_180095B98(v5, 0LL);
  LOBYTE(a3) = v7;
  if ( (unsigned __int8)sub_1804DFEF0(a1 + 48, a2, a3, &v11) )
  {
    v8 = *(_BYTE **)(a1 + 1048);
    if ( (*v8 & 1) == 0 && (*v8 & 8) == 0 && (*v8 & 2) == 0 )
    {
      if ( v11 && v7 )
      {
        v9 = *(_QWORD *)(a1 + 1040);
        *(_BYTE *)(v9 + 56) &= 0xCFu;
        sub_18006C4BC(v9, 0LL);
      }
      else
      {
        sub_1804DCBF0(a1, 0LL);
      }
      return 0;
    }
  }
  return v6;
}
