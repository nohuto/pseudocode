/*
 * XREFs of sub_18023D30C @ 0x18023D30C
 * Callers:
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 * Callees:
 *     sub_18023C7E0 @ 0x18023C7E0 (sub_18023C7E0.c)
 */

__int64 __fastcall sub_18023D30C(HWND a1, LPARAM a2)
{
  unsigned int v2; // ebx
  HWND v3; // rax
  HWND LastActivePopup; // rax
  HWND v5; // rdi

  v2 = 0;
  v3 = (HWND)sub_18023C7E0(a1, a2);
  if ( v3 )
  {
    LastActivePopup = GetLastActivePopup(v3);
    v5 = LastActivePopup;
    if ( LastActivePopup )
    {
      if ( IsWindow(LastActivePopup) )
      {
        if ( IsIconic(v5) )
          ShowWindow(v5, 9);
        else
          SetForegroundWindow(v5);
        return 1;
      }
    }
  }
  return v2;
}
