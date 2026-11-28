/*
 * XREFs of sub_18039E660 @ 0x18039E660
 * Callers:
 *     sub_18039DCC0 @ 0x18039DCC0 (sub_18039DCC0.c)
 *     sub_18039DDEC @ 0x18039DDEC (sub_18039DDEC.c)
 *     sub_18039E03C @ 0x18039E03C (sub_18039E03C.c)
 *     sub_18039E70C @ 0x18039E70C (sub_18039E70C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039E660(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( (unsigned int)_o__wcsicmp(a1, L".iso") )
  {
    if ( (unsigned int)_o__wcsicmp(a1, L".img") )
    {
      if ( (unsigned int)_o__wcsicmp(a1, L".vhd") && (unsigned int)_o__wcsicmp(a1, L".vhdx") )
        return (unsigned int)-2147023266;
      else
        *a2 |= 4u;
    }
    else
    {
      *a2 |= 2u;
    }
  }
  else
  {
    *a2 |= 1u;
  }
  return v4;
}
