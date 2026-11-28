/*
 * XREFs of sub_18040BC80 @ 0x18040BC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040CC10 @ 0x18040CC10 (sub_18040CC10.c)
 *     sub_18040E0B8 @ 0x18040E0B8 (sub_18040E0B8.c)
 */

void __fastcall sub_18040BC80(DirectUI::Element *a1, __int64 a2)
{
  int v4; // eax

  if ( *(_DWORD *)(a2 + 16) == 1 )
  {
    v4 = *(_DWORD *)(a2 + 20);
    if ( !v4 )
    {
      if ( *(_WORD *)(a2 + 32) != 27 || *((_QWORD *)a1 + 32) )
        goto LABEL_9;
      sub_18040CC10(a1);
      v4 = *(_DWORD *)(a2 + 20);
      *(_BYTE *)(a2 + 8) = 1;
    }
    if ( v4 == 1 && *(_WORD *)(a2 + 32) == 13 )
    {
      sub_18040E0B8(a1);
      *(_BYTE *)(a2 + 8) = 1;
    }
  }
LABEL_9:
  DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
