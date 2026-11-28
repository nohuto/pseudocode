/*
 * XREFs of ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ @ 0x180337F50
 * Callers:
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x180339040 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1803394F4 (-_Save@CSummaryPage@@AEAAJXZ.c)
 * Callees:
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x18033813C (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 */

void __fastcall CSummaryPage::_ClearDirtyFlags(HWND *this)
{
  int v2; // ebx
  int v3; // edi
  struct PROPLISTVIEWDATA *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = SendMessageW(this[11], 0x1004u, 0LL, 0LL);
  if ( v3 > 0 )
  {
    do
    {
      if ( (int)CSummaryPage::_GetItemData((CSummaryPage *)this, v2, &v4) >= 0 )
        *((_BYTE *)v4 + 40) = 0;
      ++v2;
    }
    while ( v2 < v3 );
  }
}
