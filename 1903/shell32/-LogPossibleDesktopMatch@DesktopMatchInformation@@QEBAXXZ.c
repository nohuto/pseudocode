/*
 * XREFs of ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x18055AB64
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x1800C8BD0 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800355BC (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x1800C6DE0 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibility@@$$BY07$$CBU_unnamed_type_g_compatStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibility@@AEAY07$$CBU_unnamed_type_g_compatStringMapping_@@@Z @ 0x18055A804 (--$GetStringMappingForSingularEnum@W4IconLayoutCompatibility@@$$BY07$$CBU_unnamed_type_g_compatS.c)
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_type_g_constraintStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibilityConstraints@@AEAY04$$CBU_unnamed_type_g_constraintStringMapping_@@@Z @ 0x18055A910 (--$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_typ.c)
 *     ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z @ 0x18055AA1C (--$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayou.c)
 */

void __fastcall DesktopMatchInformation::LogPossibleDesktopMatch(DesktopMatchInformation *this)
{
  DesktopData *v2; // rcx
  int DataForTracelog; // eax
  DesktopData *v4; // rcx
  int v5; // eax
  const unsigned __int16 *v6; // rcx
  const unsigned __int16 *v7; // rax
  const unsigned __int16 *v8; // [rsp+30h] [rbp-39h] BYREF
  const unsigned __int16 *v9; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  LPVOID v11; // [rsp+48h] [rbp-21h] BYREF
  __int64 v12; // [rsp+50h] [rbp-19h] BYREF
  __int128 v13; // [rsp+58h] [rbp-11h]
  __int128 v14; // [rsp+68h] [rbp-1h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  __int64 v16; // [rsp+80h] [rbp+17h] BYREF
  __int128 v17; // [rsp+88h] [rbp+1Fh]
  __int128 v18; // [rsp+98h] [rbp+2Fh]
  __int64 v19; // [rsp+A8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v19 = 0LL;
  v2 = (DesktopData *)*((_QWORD *)this + 1);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  DataForTracelog = DesktopData::GetDataForTracelog(v2, (struct DesktopDataForTracelog *)&v16);
  if ( DataForTracelog >= 0 )
  {
    v4 = (DesktopData *)*((_QWORD *)this + 4);
    v15 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    if ( v4 )
    {
      v5 = DesktopData::GetDataForTracelog(v4, (struct DesktopDataForTracelog *)&v12);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          125LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
          (const char *)(unsigned int)v5);
    }
    GetStringMappingForSingularEnum<enum IconLayoutCompatibility,_unnamed_type_g_compatStringMapping_ const [8]>(
      &v11,
      *((_DWORD *)this + 4));
    GetStringMappingForSingularEnum<enum IconLayoutCompatibilityConstraints,_unnamed_type_g_constraintStringMapping_ const [5]>(
      &pv,
      *((_DWORD *)this + 5));
    v6 = &pszStart;
    v7 = &pszStart;
    if ( pv )
      v7 = (const unsigned __int16 *)pv;
    v8 = v7;
    if ( v11 )
      v6 = (const unsigned __int16 *)v11;
    v9 = v6;
    DesktopIconLayoutTelemetry::LogPossibleDesktopMatch<DesktopDataForTracelog &,DesktopDataForTracelog &,unsigned short const *,unsigned short const *,bool const &,bool const &>(
      (struct DesktopDataForTracelog *)&v16,
      (struct DesktopDataForTracelog *)&v12,
      &v9,
      &v8,
      (bool *)this + 56,
      (bool *)this + 57);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v11 )
      CoTaskMemFree(v11);
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v12);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      120LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
      (const char *)(unsigned int)DataForTracelog);
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v16);
}
