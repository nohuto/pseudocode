/*
 * XREFs of ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z @ 0x180232770
 * Callers:
 *     ?ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ @ 0x180239BE0 (-ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ.c)
 *     ?ResetWindowRegion@GamingOverlayExperienceManager@@UEAAJXZ @ 0x180239D40 (-ResetWindowRegion@GamingOverlayExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z @ 0x180232CC0 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU-$IVectorView@PEAUHSTRING__@@@.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetCurrentDisplayCoordinates(
        GamingOverlayExperienceManager *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  __int64 v9; // rdx
  unsigned int v10; // ebx
  _RTL_CRITICAL_SECTION *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r9
  int DisplayMonitors; // eax
  __int64 v15; // rax
  unsigned __int64 v16; // xmm0_8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
  {
    v9 = 932LL;
LABEL_3:
    v10 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
    return v10;
  }
  if ( !a3 )
  {
    v9 = 933LL;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    v9 = 934LL;
    goto LABEL_3;
  }
  if ( !a5 )
  {
    v9 = 935LL;
    goto LABEL_3;
  }
  v11 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  if ( !*((_QWORD *)this + 10) )
  {
    v10 = -2147418113;
    v12 = 939LL;
    v13 = 2147549183LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v13);
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 238) == -1 )
  {
    DisplayMonitors = GamingOverlayExperienceManager::GetDisplayMonitors(this, *((_QWORD *)this + 123), 0LL, 0LL);
    v10 = DisplayMonitors;
    if ( DisplayMonitors < 0 )
    {
      v13 = (unsigned int)DisplayMonitors;
      v12 = 945LL;
      goto LABEL_15;
    }
  }
  v15 = *(_QWORD *)((char *)this + 956);
  v16 = _mm_srli_si128(*(__m128i *)((char *)this + 956), 8).m128i_u64[0];
  *a2 = v15;
  *a3 = HIDWORD(v15);
  *a4 = v16;
  *a5 = HIDWORD(v16);
  v10 = 0;
LABEL_17:
  if ( v11 )
    LeaveCriticalSection(v11);
  return v10;
}
