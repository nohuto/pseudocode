/*
 * XREFs of ?InsertItem@?$CDSA_Base@PEAUHWND__@@@@QEAAJHPEBQEAUHWND__@@PEAH@Z @ 0x1804BC8C4
 * Callers:
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1804BC900 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 */

__int64 __fastcall CDSA_Base<HWND__ *>::InsertItem(HDSA *a1, int a2, const void *a3)
{
  int inserted; // eax
  unsigned int v4; // ecx

  inserted = DSA_InsertItem(*a1, a2, a3);
  v4 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v4;
}
