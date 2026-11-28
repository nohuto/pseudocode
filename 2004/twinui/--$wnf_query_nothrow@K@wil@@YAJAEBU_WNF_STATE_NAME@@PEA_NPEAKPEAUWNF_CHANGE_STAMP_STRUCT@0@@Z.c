/*
 * XREFs of ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180014008
 * Callers:
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x180013EAC (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x1801F432C (-CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?GetActiveQuietHoursProfile@GamingOverlayExperienceManager@@UEAAJPEAK@Z @ 0x180227790 (-GetActiveQuietHoursProfile@GamingOverlayExperienceManager@@UEAAJPEAK@Z.c)
 *     ?_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ @ 0x1803C59E4 (-_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x1800140C4 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18010E638 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<unsigned long>(const WNF_STATE_NAME *a1, char *a2, void *a3, __int64 a4)
{
  char v5; // bl
  unsigned __int32 v6; // edi
  const char *v7; // r9
  int v9; // [rsp+20h] [rbp-18h]
  const char *v10; // [rsp+30h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG v12; // [rsp+48h] [rbp+10h] BYREF
  ULONG v13; // [rsp+58h] [rbp+20h] BYREF
  int v14; // [rsp+5Ch] [rbp+24h]

  v14 = HIDWORD(a4);
  v13 = 4;
  v5 = 0;
  *a2 = 0;
  v6 = NtQueryWnfStateData(a1, 0LL, 0LL, &v12, a3, &v13) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    if ( v13 != 4 && v12 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2B3,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
        v7);
      JUMPOUT(0x1800E280ELL);
    }
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x2B4,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8000FFFFLL,
      0,
      (bool)"Inconsistent state data size in wnf_query",
      v10);
    if ( v12 )
    {
      if ( v13 == 4 )
        v5 = 1;
    }
    *a2 = v5;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B2,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)v6,
      v9);
    return v6;
  }
}
