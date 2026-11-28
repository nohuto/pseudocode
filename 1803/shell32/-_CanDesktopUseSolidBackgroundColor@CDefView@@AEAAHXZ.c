/*
 * XREFs of ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18018B610
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18007DB5C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x180044A3C (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x180044A80 (-s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x180047C34 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x180047C94 (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x18017A5F0 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x18041D644 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x18041D660 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x18041D704 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 */

__int64 __fastcall CDefView::_CanDesktopUseSolidBackgroundColor(CDefView *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !CDesktopWatermark::s_IsDrawVersionAlwaysSet()
    && !CDesktopWatermark::s_IsCanPaintDesktopSet()
    && CDesktopWatermark::s_IsCleanBoot()
    && !CDesktopWatermark::s_IsTestSigningEnabled()
    && !CDesktopWatermark::s_IsTimeBasedLicenseOn()
    && CDesktopWatermark::s_IsRetailReady()
    && !CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
  {
    return (unsigned int)CDefView::CanDesktopUseSolidBackgroundColorHelper() != 0;
  }
  return v1;
}
