/*
 * XREFs of sub_18026AB90 @ 0x18026AB90
 * Callers:
 *     sub_180102560 @ 0x180102560 (sub_180102560.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18026AB90(__int64 a1, int a2)
{
  INT_PTR v3; // rdi

  v3 = a2;
  if ( (*(_BYTE *)(a1 + 64) & 1) == 0 )
  {
    if ( *(int *)(a1 + 60) >= 0 )
    {
      RevokeDragDrop(*(HWND *)(a1 + 16));
      if ( *(int *)(a1 + 60) >= 0 )
        OleUninitialize();
    }
    *(_DWORD *)(a1 + 64) |= 1u;
  }
  if ( (*(_BYTE *)(a1 + 56) & 0x20) == 0 )
  {
    dword_1806DB2EC = 0;
    SetEvent(hEvent);
  }
  return EndDialog(*(HWND *)(a1 + 16), v3);
}
