/*
 * XREFs of ?GetActiveQuietHoursProfile@GamingOverlayExperienceManager@@UEAAJPEAK@Z @ 0x18024E780
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180041A28 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetActiveQuietHoursProfile(
        GamingOverlayExperienceManager *this,
        unsigned int *restrictionLevel,
        __int64 a3,
        wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  HRESULT v6; // eax
  unsigned int v7; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool isPublished; // [rsp+38h] [rbp+10h] BYREF

  if ( restrictionLevel )
  {
    isPublished = 0;
    v6 = wil::wnf_query_nothrow<unsigned long>(
           &WNF_SHEL_QUIETHOURS_ACTIVE_PROFILE_CHANGED,
           &isPublished,
           restrictionLevel,
           a4);
    v7 = v6;
    if ( v6 >= 0 )
    {
      if ( !isPublished )
        *restrictionLevel = 0;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xCC6u,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v6);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCC3u,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
