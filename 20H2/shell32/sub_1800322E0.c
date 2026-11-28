/*
 * XREFs of sub_1800322E0 @ 0x1800322E0
 * Callers:
 *     sub_180031C20 @ 0x180031C20 (sub_180031C20.c)
 *     sub_180032250 @ 0x180032250 (sub_180032250.c)
 *     sub_1804988C0 @ 0x1804988C0 (sub_1804988C0.c)
 *     sub_1804989E0 @ 0x1804989E0 (sub_1804989E0.c)
 *     sub_180498B20 @ 0x180498B20 (sub_180498B20.c)
 *     sub_180499060 @ 0x180499060 (sub_180499060.c)
 *     sub_180499180 @ 0x180499180 (sub_180499180.c)
 *     sub_180499848 @ 0x180499848 (sub_180499848.c)
 *     sub_18049A990 @ 0x18049A990 (sub_18049A990.c)
 * Callees:
 *     sub_180032348 @ 0x180032348 (sub_180032348.c)
 */

__int64 __fastcall sub_1800322E0(__int64 a1)
{
  int v1; // edi
  unsigned int v3; // edx
  signed int v5; // eax

  v1 = 0;
  v3 = -2147467259;
  if ( *(_DWORD *)(a1 + 56) )
  {
    if ( *(_DWORD *)(a1 + 128) )
    {
      return *(_DWORD *)(a1 + 132) == 0 ? 0x80004005 : 0;
    }
    else
    {
      v5 = sub_180032348(*(LPCWSTR *)(a1 + 40));
      *(_DWORD *)(a1 + 128) = 1;
      v3 = v5;
      LOBYTE(v1) = v5 >= 0;
      *(_DWORD *)(a1 + 132) = v1;
    }
  }
  return v3;
}
