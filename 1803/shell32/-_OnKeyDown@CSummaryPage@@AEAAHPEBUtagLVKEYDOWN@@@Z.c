/*
 * XREFs of ?_OnKeyDown@CSummaryPage@@AEAAHPEBUtagLVKEYDOWN@@@Z @ 0x1802A3F64
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1802A4050 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSummaryPage::_OnKeyDown(HWND *this, const struct tagLVKEYDOWN *a2)
{
  unsigned int v2; // ebx
  int v4; // eax

  v2 = 0;
  if ( a2->wVKey == 113 || a2->wVKey == 32 )
  {
    v4 = SendMessageW(this[11], 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
    v2 = 1;
    if ( v4 != -1 )
      SendMessageW(this[11], 0x10B7u, v4, 1LL);
  }
  return v2;
}
