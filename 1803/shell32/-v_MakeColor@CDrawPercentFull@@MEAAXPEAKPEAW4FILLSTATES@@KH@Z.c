/*
 * XREFs of ?v_MakeColor@CDrawPercentFull@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z @ 0x180264BD0
 * Callers:
 *     ?WindowlessDraw@CDrawPercentFull@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802619E0 (-WindowlessDraw@CDrawPercentFull@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDrawPercentFull::v_MakeColor(
        CDrawPercentFull *this,
        unsigned int *a2,
        enum FILLSTATES *a3,
        char a4,
        char a5)
{
  if ( (a4 & 4) != 0 )
  {
    *a2 = GetSysColor(13);
    *a3 = PBFS_ERROR;
  }
  else if ( (a4 & 8) != 0 )
  {
    *a2 = GetSysColor(13);
    *a3 = PBFS_PAUSED;
  }
  else
  {
    *a2 = GetSysColor(13);
    *a3 = PBFS_PARTIAL;
  }
  if ( (a5 & 1) != 0 )
    *a2 = GetSysColor(14);
}
