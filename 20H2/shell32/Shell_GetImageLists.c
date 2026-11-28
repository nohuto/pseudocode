/*
 * XREFs of Shell_GetImageLists @ 0x1800C21B0
 * Callers:
 *     sub_180107690 @ 0x180107690 (sub_180107690.c)
 *     sub_1801D5E94 @ 0x1801D5E94 (sub_1801D5E94.c)
 *     sub_180220BB0 @ 0x180220BB0 (sub_180220BB0.c)
 *     SHELL32_828 @ 0x1802326D0 (SHELL32_828.c)
 *     sub_180288FF4 @ 0x180288FF4 (sub_180288FF4.c)
 *     sub_1802B2F40 @ 0x1802B2F40 (sub_1802B2F40.c)
 *     sub_180348380 @ 0x180348380 (sub_180348380.c)
 *     sub_180430EDC @ 0x180430EDC (sub_180430EDC.c)
 *     sub_18047AD60 @ 0x18047AD60 (sub_18047AD60.c)
 *     sub_18047F588 @ 0x18047F588 (sub_18047F588.c)
 *     sub_1804A7CD8 @ 0x1804A7CD8 (sub_1804A7CD8.c)
 * Callees:
 *     sub_180035F10 @ 0x180035F10 (sub_180035F10.c)
 *     SHELL32_660 @ 0x1800CCE10 (SHELL32_660.c)
 */

BOOL __stdcall Shell_GetImageLists(HIMAGELIST *phiml, HIMAGELIST *phimlSmall)
{
  __int64 v4; // rdx
  HIMAGELIST v5; // rcx
  HIMAGELIST *v6; // rax
  BOOL result; // eax

  if ( phiml )
    *phiml = 0LL;
  if ( phimlSmall )
    *phimlSmall = 0LL;
  if ( (unsigned int)sub_180035F10() || (SHELL32_660(1LL), result = sub_180035F10()) )
  {
    if ( phiml )
    {
      v6 = (HIMAGELIST *)Global_WindowsStorage_Untyped_rgshil(v5, v4);
      v5 = *v6;
      *phiml = *v6;
    }
    if ( phimlSmall )
      *phimlSmall = *(HIMAGELIST *)(Global_WindowsStorage_Untyped_rgshil(v5, v4) + 8);
    return 1;
  }
  return result;
}
