/*
 * XREFs of sub_180413760 @ 0x180413760
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804138A4 @ 0x1804138A4 (sub_1804138A4.c)
 */

void __fastcall sub_180413760(__int64 a1, __int64 a2)
{
  int v4; // ecx
  int SystemMetrics; // esi
  int v6; // ecx

  if ( (unsigned int)(*(_DWORD *)(a1 + 216) - 1) <= 1 && !*(_DWORD *)(a2 + 16) )
  {
    if ( *(_DWORD *)(a2 + 20) == 2 )
    {
      *(_DWORD *)(a1 + 368) = 0;
    }
    else if ( *(_DWORD *)(a2 + 20) == 3 )
    {
      v4 = *(_DWORD *)(a1 + 368);
      if ( v4 )
      {
        if ( v4 == 1 && !PtInRect((const RECT *)(a1 + 372), *(POINT *)(a2 + 32)) )
        {
          *(_DWORD *)(a1 + 368) = 2;
          sub_1804138A4(a1);
        }
      }
      else
      {
        SystemMetrics = GetSystemMetrics(68);
        v6 = GetSystemMetrics(69);
        if ( SystemMetrics < 4 )
        {
          v6 = 4;
          SystemMetrics = 4;
        }
        SetRect(
          (LPRECT)(a1 + 372),
          *(_DWORD *)(a2 + 32) - SystemMetrics,
          *(_DWORD *)(a2 + 36) - v6,
          *(_DWORD *)(a2 + 32) + SystemMetrics,
          *(_DWORD *)(a2 + 36) + v6);
        *(_DWORD *)(a1 + 368) = 1;
      }
      *(_BYTE *)(a2 + 8) = 1;
    }
    goto LABEL_17;
  }
  if ( *(_DWORD *)(a2 + 16) != 1 || !*(_BYTE *)(a1 + 352) || *(_WORD *)(a2 + 32) != 32 )
LABEL_17:
    DirectUI::Button::OnInput((DirectUI::Button *)a1, (struct DirectUI::InputEvent *)a2);
}
