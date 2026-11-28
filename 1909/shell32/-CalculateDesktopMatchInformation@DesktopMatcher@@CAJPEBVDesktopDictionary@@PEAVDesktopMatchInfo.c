/*
 * XREFs of ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x18007B5BC
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18007D4A8 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800790FC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShi.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180559B7C (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 */

__int64 __fastcall DesktopMatcher::CalculateDesktopMatchInformation(
        const struct DesktopDictionary *a1,
        struct DesktopMatchInformation *a2)
{
  const struct DesktopDictionary *v2; // rax
  int v4; // r15d
  int v5; // r13d
  int v6; // r12d
  char v7; // r14
  unsigned __int64 v8; // rsi
  struct DesktopData *v9; // rdi
  char v10; // al
  int v11; // edi
  int Compatibility; // eax
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h]
  __int16 v16; // [rsp+40h] [rbp-30h]
  const struct DesktopDictionary *v17; // [rsp+48h] [rbp-28h]
  int v18; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+54h] [rbp-1Ch]
  int v20; // [rsp+58h] [rbp-18h] BYREF
  __int16 v21; // [rsp+5Ch] [rbp-14h]
  int v22; // [rsp+60h] [rbp-10h] BYREF
  __int16 v23; // [rsp+64h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v2 = a1;
  v17 = a1;
  v4 = 4;
LABEL_2:
  v19 = v4;
  v5 = 0;
LABEL_3:
  *((_DWORD *)a2 + 5) = v5;
  v6 = 0;
  *((_BYTE *)a2 + 57) = 1;
  while ( 1 )
  {
    v7 = 0;
    v18 = 0;
    v8 = 0LL;
    BYTE1(v14) = 0;
    if ( *((_QWORD *)v2 + 8) )
    {
      do
      {
        v9 = *(struct DesktopData **)(*((_QWORD *)v2 + 7) + 8 * v8);
        if ( v9 != *((struct DesktopData **)a2 + 1) && !*((_BYTE *)v9 + 108) )
        {
          if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
            wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetCachedFeatureEnabledState(0LL);
          LOBYTE(v15) = 0;
          v20 = 0;
          v21 = v15;
          wil_details_FeaturePropertyCache_ReportUsageToService(
            &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetFeaturePropertyCache'::`2'::data,
            10971873LL,
            &v20,
            0LL,
            0,
            1LL,
            (unsigned int)v14,
            v15);
          Compatibility = DesktopMatcher::GetCompatibility(
                            a2,
                            v9,
                            0,
                            (enum IconLayoutCompatibility *)&v18,
                            (bool *)&v14);
          v11 = Compatibility;
          if ( Compatibility < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A2,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
              (const char *)(unsigned int)Compatibility);
            v10 = BYTE1(v14);
            goto LABEL_9;
          }
          v7 |= v14;
        }
        v2 = v17;
        ++v8;
      }
      while ( v8 < *((_QWORD *)v17 + 8) );
      if ( v7 )
      {
        if ( !*((_DWORD *)a2 + 5) && *((_DWORD *)a2 + 4) == 3 )
          *((_DWORD *)a2 + 4) = 4;
        if ( *((_BYTE *)a2 + 57) && *((_DWORD *)a2 + 4) == 3 )
          *((_DWORD *)a2 + 4) = 4;
      }
    }
    v10 = v7;
    v11 = 0;
LABEL_9:
    if ( v11 < 0 )
      break;
    if ( v10 && *((_DWORD *)a2 + 4) == v4 )
      return 0LL;
    v2 = v17;
    ++v6;
    *((_BYTE *)a2 + 57) = 0;
    if ( v6 >= 2 )
    {
      if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
        wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetCachedFeatureEnabledState(0LL);
      LOBYTE(v16) = 0;
      v22 = 0;
      v23 = v16;
      wil_details_FeaturePropertyCache_ReportUsageToService(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetFeaturePropertyCache'::`2'::data,
        10971873LL,
        &v22,
        0LL,
        0,
        1LL,
        v14,
        (unsigned int)v15);
      v2 = v17;
      if ( ++v5 > 4 )
      {
        --v4;
        if ( v19 > 0 )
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
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}
