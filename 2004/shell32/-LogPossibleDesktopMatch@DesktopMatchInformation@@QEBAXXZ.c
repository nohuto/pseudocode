/*
 * XREFs of ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x180585658
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18004295C (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x180043F9C (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800440C8 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibility@@$$BY07$$CBU_unnamed_type_g_compatStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibility@@AEAY07$$CBU_unnamed_type_g_compatStringMapping_@@@Z @ 0x180584EE4 (--$GetStringMappingForSingularEnum@W4IconLayoutCompatibility@@$$BY07$$CBU_unnamed_type_g_compatS.c)
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_type_g_constraintStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibilityConstraints@@AEAY04$$CBU_unnamed_type_g_constraintStringMapping_@@@Z @ 0x180585010 (--$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_typ.c)
 *     ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z @ 0x18058513C (--$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayou.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall DesktopMatchInformation::LogPossibleDesktopMatch(DesktopMatchInformation *this)
{
  int DataForTracelog; // eax
  DesktopData *v3; // rcx
  int v4; // eax
  const unsigned __int16 *v5; // rcx
  const unsigned __int16 *v6; // rax
  const unsigned __int16 *v7; // [rsp+30h] [rbp-39h] BYREF
  const unsigned __int16 *v8; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  LPVOID v10; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v12; // [rsp+68h] [rbp-1h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  _BYTE v14[24]; // [rsp+80h] [rbp+17h] BYREF
  __int128 v15; // [rsp+98h] [rbp+2Fh]
  __int64 v16; // [rsp+A8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v16 = 0LL;
  DataForTracelog = DesktopData::GetDataForTracelog(*((DesktopData **)this + 1), (struct DesktopDataForTracelog *)v14);
  if ( DataForTracelog >= 0 )
  {
    memset(v11, 0, sizeof(v11));
    v12 = 0LL;
    v13 = 0LL;
    v3 = (DesktopData *)*((_QWORD *)this + 4);
    if ( v3 )
    {
      v4 = DesktopData::GetDataForTracelog(v3, (struct DesktopDataForTracelog *)v11);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          125LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
          (const char *)(unsigned int)v4);
    }
    GetStringMappingForSingularEnum<enum IconLayoutCompatibility,_unnamed_type_g_compatStringMapping_ const [8]>(
      &v10,
      *((_DWORD *)this + 4));
    GetStringMappingForSingularEnum<enum IconLayoutCompatibilityConstraints,_unnamed_type_g_constraintStringMapping_ const [5]>(
      &pv,
      *((_DWORD *)this + 5));
    v5 = &pszStart;
    v6 = &pszStart;
    if ( pv )
      v6 = (const unsigned __int16 *)pv;
    v7 = v6;
    if ( v10 )
      v5 = (const unsigned __int16 *)v10;
    v8 = v5;
    DesktopIconLayoutTelemetry::LogPossibleDesktopMatch<DesktopDataForTracelog &,DesktopDataForTracelog &,unsigned short const *,unsigned short const *,bool const &,bool const &>(
      (struct DesktopDataForTracelog *)v14,
      (struct DesktopDataForTracelog *)v11,
      &v8,
      &v7,
      (bool *)this + 56,
      (bool *)this + 57);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v10 )
      CoTaskMemFree(v10);
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v11);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      120LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
      (const char *)(unsigned int)DataForTracelog);
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v14);
}
