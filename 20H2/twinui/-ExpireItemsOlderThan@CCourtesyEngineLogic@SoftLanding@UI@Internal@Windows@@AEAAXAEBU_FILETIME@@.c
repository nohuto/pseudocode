/*
 * XREFs of ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1803AA6C4
 * Callers:
 *     ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1803AA720 (-GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA-AW4CourtesyEngineState@2345.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803AAC80 (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const struct _FILETIME *a2)
{
  int i; // eax
  FILETIME FileTime1; // [rsp+30h] [rbp+8h] BYREF

  for ( i = *((_DWORD *)this + 16); i; i = *((_DWORD *)this + 16) )
  {
    FileTime1 = *(FILETIME *)(*((_QWORD *)this + 7) + 8LL * (unsigned int)(i - 1));
    if ( CompareFileTime(&FileTime1, a2) > 0 )
      break;
    --*((_DWORD *)this + 16);
  }
}
