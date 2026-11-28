/*
 * XREFs of sub_180409B50 @ 0x180409B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040A3A4 @ 0x18040A3A4 (sub_18040A3A4.c)
 *     sub_18040A450 @ 0x18040A450 (sub_18040A450.c)
 */

void __fastcall sub_180409B50(DirectUI::Element *a1, __int64 a2)
{
  int v4; // eax

  if ( !*(_DWORD *)(a2 + 12) && !*(_DWORD *)(a2 + 16) )
  {
    if ( *(_DWORD *)(a2 + 20) == 2 )
    {
      if ( *(_BYTE *)(a2 + 40) == 2 )
      {
        v4 = sub_18040A450();
LABEL_10:
        *(_BYTE *)(a2 + 8) = v4 >= 0;
      }
    }
    else if ( *(_DWORD *)(a2 + 20) == 1 && *(_BYTE *)(a2 + 40) == 1 && *(_DWORD *)(a2 + 48) == 1 )
    {
      v4 = sub_18040A3A4();
      goto LABEL_10;
    }
  }
  DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
