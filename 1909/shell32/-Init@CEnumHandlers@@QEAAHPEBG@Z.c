/*
 * XREFs of ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180009678
 * Callers:
 *     SHAssocEnumHandlers @ 0x1800095F0 (SHAssocEnumHandlers.c)
 * Callees:
 *     ?Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180009A04 (-Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x180009BBC (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x180009C74 (-_AddProgidForExt@@YAXPEBG@Z.c)
 *     DPA_Create @ 0x1800369E0 (DPA_Create.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18004D9C0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??$EnumeratingEdgeFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x1801139B8 (--$EnumeratingEdgeFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1801141E8 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@SA_NXZ @ 0x1801145FC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil.c)
 */

__int64 __fastcall CEnumHandlers::Init(CEnumHandlers *this, const unsigned __int16 *a2)
{
  unsigned int v4; // r14d
  HDPA v5; // rax
  PWSTR v6; // rax
  void *v7; // rcx
  PWSTR v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdi
  char *v11; // rbx
  LPCWCH v13; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszType; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+40h] [rbp-C0h] BYREF
  PERCEIVED ptype; // [rsp+44h] [rbp-BCh] BYREF
  _QWORD v17[6]; // [rsp+48h] [rbp-B8h] BYREF
  char v18; // [rsp+78h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = 0;
  v5 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 100) = v5;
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
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Applications", 0, 0x20019u, (PHKEY)this + 97);
      *((_DWORD *)this + 197) = 16;
      v4 = 1;
      if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::__private_IsEnabled() )
      {
        if ( IsBrowserReplacementFeaturePresent() )
        {
          v17[0] = L".epub";
          v10 = -1LL;
          v17[1] = L".htm";
          v17[2] = L".html";
          v17[3] = L".pdf";
          v17[4] = L".svg";
          v17[5] = L".xml";
          do
            ++v10;
          while ( a2[v10] );
          v11 = (char *)v17;
          while ( 1 )
          {
            v13 = *(LPCWCH *)v11;
            if ( CompareStringOrdinal(a2, v10, v13, -1, 1) == 2 )
              break;
            v11 += 8;
            if ( v11 == &v18 )
              return v4;
          }
          DefaultAssocTelemetry::EnumeratingEdgeFileAssociation<unsigned short const * const &>(&v13);
        }
      }
    }
  }
  return v4;
}
