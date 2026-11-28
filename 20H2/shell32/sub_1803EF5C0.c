/*
 * XREFs of sub_1803EF5C0 @ 0x1803EF5C0
 * Callers:
 *     sub_1803ECFF0 @ 0x1803ECFF0 (sub_1803ECFF0.c)
 *     sub_1803ED934 @ 0x1803ED934 (sub_1803ED934.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803EF5C0(__int64 a1, int a2)
{
  if ( (*(_BYTE *)(a1 + 24) & 0x20) == 0 )
  {
    switch ( a2 )
    {
      case 16896:
        a2 = 16897;
        break;
      case 16898:
        a2 = 16899;
        break;
      case 16902:
        a2 = 16903;
        break;
      case 16904:
        a2 = 16905;
        break;
      case 16907:
        a2 = 16908;
        break;
      case 16913:
        a2 = 16914;
        break;
      case 16935:
        a2 = 16936;
        break;
      case 16939:
        a2 = 16940;
        break;
    }
  }
  if ( a2 == 16902 )
  {
    a2 = 16898;
  }
  else if ( a2 == 16903 )
  {
    a2 = 16899;
  }
  *(_DWORD *)(a1 + 276) = a2;
}
