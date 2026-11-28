/*
 * XREFs of sub_1800037E0 @ 0x1800037E0
 * Callers:
 *     sub_180003E20 @ 0x180003E20 (sub_180003E20.c)
 * Callees:
 *     sub_180003B10 @ 0x180003B10 (sub_180003B10.c)
 *     sub_1802276E8 @ 0x1802276E8 (sub_1802276E8.c)
 *     sub_180227A54 @ 0x180227A54 (sub_180227A54.c)
 */

__int64 __fastcall sub_1800037E0(__int64 a1, int a2)
{
  __int64 v4; // rdx
  int v5; // ebx

  v5 = sub_180003B10();
  if ( v5 < 0 )
  {
    if ( a2 == 393246 )
    {
      LOBYTE(v4) = 1;
      sub_1802276E8(&unk_1806D8B08, v4);
      return (unsigned int)sub_180227A54(a1 - 8);
    }
    else if ( a2 == 33685521 && !StrCmpICW((LPCWSTR)(a1 + 40), L"runas") )
    {
      return 0;
    }
  }
  return (unsigned int)v5;
}
