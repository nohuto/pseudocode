/*
 * XREFs of ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180026E74
 * Callers:
 *     SHAssocEnumHandlers @ 0x180027540 (SHAssocEnumHandlers.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800269D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180026A80 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180027194 (-Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x180027464 (-_AddProgidForExt@@YAXPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800B77A8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1800C9774 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$EnumeratingEdgeFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x180282C50 (--$EnumeratingEdgeFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 */

__int64 __fastcall CEnumHandlers::Init(CEnumHandlers *this, const unsigned __int16 *a2)
{
  unsigned int v4; // esi
  HDPA v5; // rax
  PWSTR v6; // rax
  void *v7; // rcx
  PWSTR v8; // rbx
  __int64 v9; // rax
  __int64 v11; // rdi
  char *v12; // rbx
  LPCWCH v13; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszType; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+40h] [rbp-C0h] BYREF
  PERCEIVED ptype; // [rsp+44h] [rbp-BCh] BYREF
  _QWORD v17[6]; // [rsp+48h] [rbp-B8h] BYREF
  char v18; // [rsp+78h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = 0;
  v5 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 102) = v5;
  if ( v5 )
  {
    v6 = StrDupW(a2);
    v7 = (void *)*((_QWORD *)this + 2);
    v8 = v6;
    *((_QWORD *)this + 2) = 0LL;
    CTContainer_PolicyLocalMem::DestroyMem(v7);
    *((_QWORD *)this + 2) = v8;
    if ( v8 )
    {
      _AddProgidForExt(a2);
      CDefaultProgramsMatches::Init((CEnumHandlers *)((char *)this + 24), HKEY_LOCAL_MACHINE, a2);
      CDefaultProgramsMatches::Init((CEnumHandlers *)((char *)this + 88), HKEY_CURRENT_USER, a2);
      *((_DWORD *)this + 41) = 64;
      StringCchPrintfW(SubKey, 0x104uLL, L"%s\\OpenWithProgids", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 19);
      *((_DWORD *)this + 45) = 64;
      LODWORD(v9) = SHGetShellKeyEx((LPCWSTR)0x6001);
      *((_QWORD *)this + 21) = v9;
      *((_DWORD *)this + 180) = CMRUEnumHandlers::Init((CEnumHandlers *)((char *)this + 184), a2);
      StringCchPrintfW(SubKey, 0x104uLL, L"%s\\OpenWithList", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 91);
      *((_DWORD *)this + 185) = 128;
      if ( AssocGetPerceivedType(a2, &ptype, &pflag, &ppszType) >= 0 )
      {
        StringCchPrintfW(SubKey, 0x104uLL, L"SystemFileAssociations\\%s\\OpenWithList", ppszType);
        RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 93);
        StringCchPrintfW(
          SubKey,
          0x104uLL,
          L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
          ppszType,
          L"OpenWithList");
        RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, (PHKEY)this + 95);
        CoTaskMemFree(ppszType);
      }
      *((_DWORD *)this + 189) = 128;
      *((_DWORD *)this + 193) = 128;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"*\\OpenWithProgids", 0, 0x20019u, (PHKEY)this + 97);
      *((_DWORD *)this + 197) = 512;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Applications", 0, 0x20019u, (PHKEY)this + 99);
      v4 = 1;
      *((_DWORD *)this + 201) = 16;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetImpl'::`2'::impl,
        1u);
      if ( IsBrowserReplacementFeaturePresent() )
      {
        v17[0] = L".epub";
        v11 = -1LL;
        v17[1] = L".htm";
        v17[2] = L".html";
        v17[3] = L".pdf";
        v17[4] = L".svg";
        v17[5] = L".xml";
        do
          ++v11;
        while ( a2[v11] );
        v12 = (char *)v17;
        while ( 1 )
        {
          v13 = *(LPCWCH *)v12;
          if ( CompareStringOrdinal(a2, v11, v13, -1, 1) == 2 )
            break;
          v12 += 8;
          if ( v12 == &v18 )
            return v4;
        }
        DefaultAssocTelemetry::EnumeratingEdgeFileAssociation<unsigned short const * const &>(&v13);
      }
    }
  }
  return v4;
}
