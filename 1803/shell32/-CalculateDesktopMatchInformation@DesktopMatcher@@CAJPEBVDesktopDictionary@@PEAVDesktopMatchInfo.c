/*
 * XREFs of ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x180003558
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18000204C (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1804DD2F8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShi.c)
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1804DF7BC (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 */

__int64 __fastcall DesktopMatcher::CalculateDesktopMatchInformation(
        const struct DesktopDictionary *a1,
        struct DesktopMatchInformation *a2)
{
  int v4; // r12d
  int v5; // r15d
  char v6; // r14
  unsigned __int64 v7; // rsi
  struct DesktopData *v8; // rdi
  bool v9; // al
  int v10; // edi
  int v11; // edi
  int Compatibility; // eax
  int v14; // [rsp+20h] [rbp-50h]
  bool v15[4]; // [rsp+30h] [rbp-40h] BYREF
  int v16; // [rsp+34h] [rbp-3Ch]
  int v17; // [rsp+38h] [rbp-38h]
  __int16 v18; // [rsp+3Ch] [rbp-34h]
  int v19; // [rsp+40h] [rbp-30h]
  __int16 v20; // [rsp+44h] [rbp-2Ch]
  int v21; // [rsp+48h] [rbp-28h] BYREF
  int v22; // [rsp+4Ch] [rbp-24h] BYREF
  __int16 v23; // [rsp+50h] [rbp-20h]
  int v24; // [rsp+54h] [rbp-1Ch] BYREF
  __int16 v25; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v16 = 4;
LABEL_2:
  v4 = 0;
LABEL_3:
  *((_DWORD *)a2 + 5) = v4;
  v5 = 0;
  *((_BYTE *)a2 + 57) = 1;
  while ( 1 )
  {
    v6 = 0;
    v21 = 0;
    v7 = 0LL;
    v15[1] = 0;
    if ( *((_QWORD *)a1 + 8) )
    {
      do
      {
        v8 = *(struct DesktopData **)(*((_QWORD *)a1 + 7) + 8 * v7);
        if ( v8 != *((struct DesktopData **)a2 + 1) && !*((_BYTE *)v8 + 108) )
        {
          if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
            wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetCachedFeatureEnabledState(
              a1,
              0LL);
          v17 = 0;
          LOBYTE(v18) = 0;
          v22 = 0;
          v23 = v18;
          wil_details_FeaturePropertyCache_ReportUsageToService(
            &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetFeaturePropertyCache'::`2'::data,
            10971873LL,
            &v22,
            0LL,
            0,
            1LL);
          Compatibility = DesktopMatcher::GetCompatibility(a2, v8, 0, (enum IconLayoutCompatibility *)&v21, v15);
          v10 = Compatibility;
          if ( Compatibility < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A2,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
              (const char *)(unsigned int)Compatibility,
              v14);
            v9 = v15[1];
            goto LABEL_9;
          }
          v6 |= v15[0];
        }
        ++v7;
      }
      while ( v7 < *((_QWORD *)a1 + 8) );
      if ( v6 )
      {
        if ( !*((_DWORD *)a2 + 5) && *((_DWORD *)a2 + 4) == 3 )
          *((_DWORD *)a2 + 4) = 4;
        if ( *((_BYTE *)a2 + 57) && *((_DWORD *)a2 + 4) == 3 )
          *((_DWORD *)a2 + 4) = 4;
      }
    }
    v9 = v6;
    v10 = 0;
LABEL_9:
    if ( v10 < 0 )
      break;
    v11 = v16;
    if ( v9 && *((_DWORD *)a2 + 4) == v16 )
      return 0LL;
    ++v5;
    *((_BYTE *)a2 + 57) = 0;
    if ( v5 >= 2 )
    {
      if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
        wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetCachedFeatureEnabledState(a1, 0LL);
      v19 = 0;
      LOBYTE(v20) = 0;
      v24 = 0;
      v25 = v20;
      wil_details_FeaturePropertyCache_ReportUsageToService(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetFeaturePropertyCache'::`2'::data,
        10971873LL,
        &v24,
        0LL,
        0,
        1LL);
      if ( ++v4 > 4 )
      {
        v16 = v11 - 1;
        if ( v11 - 1 >= 0 )
          goto LABEL_2;
        *((_DWORD *)a2 + 4) = 0;
        return 0LL;
      }
      goto LABEL_3;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE4,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)v10,
    v14);
  return (unsigned int)v10;
}
