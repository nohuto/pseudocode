/*
 * XREFs of sub_18050E35C @ 0x18050E35C
 * Callers:
 *     sub_180418620 @ 0x180418620 (sub_180418620.c)
 *     sub_18050E548 @ 0x18050E548 (sub_18050E548.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050E35C(DirectUI::Element *a1)
{
  unsigned int v2; // edi
  char ContentAlign; // si
  int v4; // esi

  v2 = 0;
  ContentAlign = DirectUI::Element::GetContentAlign(a1);
  if ( DirectUI::Element::IsRTL(a1) )
  {
    v2 = 512;
    if ( (ContentAlign & 3) != 0 )
    {
      if ( (ContentAlign & 3) == 2 )
        ContentAlign &= ~2u;
    }
    else
    {
      ContentAlign |= 2u;
    }
  }
  if ( (ContentAlign & 3) != 0 )
  {
    if ( (ContentAlign & 3) == 1 )
    {
      v2 |= 0x40u;
    }
    else if ( (ContentAlign & 3) == 2 )
    {
      v2 |= 0x80u;
    }
  }
  v4 = ContentAlign & 0xC;
  if ( v4 )
  {
    if ( v4 == 4 )
    {
      v2 |= 0x10u;
    }
    else if ( v4 == 8 )
    {
      v2 |= 0x20u;
    }
  }
  return v2;
}
