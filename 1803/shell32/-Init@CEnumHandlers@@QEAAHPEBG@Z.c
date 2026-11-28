/*
 * XREFs of ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x18020D9D8
 * Callers:
 *     SHAssocEnumHandlers @ 0x180211D70 (SHAssocEnumHandlers.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18009E058 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1800D6DDC (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$EnumeratingEdgeFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x1800E9308 (--$EnumeratingEdgeFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800E9E54 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@SA_NXZ @ 0x1800EA5D4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil.c)
 *     ?Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x18020D83C (-Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x180210800 (-_AddProgidForExt@@YAXPEBG@Z.c)
 */

__int64 __fastcall CEnumHandlers::Init(CEnumHandlers *this, const unsigned __int16 *a2)
{
  unsigned int v4; // r14d
  HDPA v5; // rax
  PWSTR v6; // rax
  void *v7; // rcx
  PWSTR v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  BrowserReplacementVariant::Private *v11; // rcx
  __int64 v12; // rdi
  char *v13; // rbx
  LPCWSTR v15; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszType; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+40h] [rbp-C0h] BYREF
  PERCEIVED ptype; // [rsp+44h] [rbp-BCh] BYREF
  _QWORD v19[6]; // [rsp+48h] [rbp-B8h] BYREF
  char v20; // [rsp+78h] [rbp-88h] BYREF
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
      *((_DWORD *)this + 41) = 2;
      StringCchPrintfW(SubKey, 260LL, L"%s\\OpenWithProgids", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 19);
      *((_DWORD *)this + 45) = 2;
      LODWORD(v9) = SHGetShellKeyEx((LPCWSTR)0x6001);
      *((_QWORD *)this + 21) = v9;
      *((_DWORD *)this + 180) = CMRUEnumHandlers::Init((CEnumHandlers *)((char *)this + 184), a2);
      StringCchPrintfW(SubKey, 260LL, L"%s\\OpenWithList", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 91);
      *((_DWORD *)this + 185) = 3;
      if ( AssocGetPerceivedType(a2, &ptype, &pflag, &ppszType) >= 0 )
      {
        StringCchPrintfW(SubKey, 260LL, L"SystemFileAssociations\\%s\\OpenWithList", ppszType);
        RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 93);
        StringCchPrintfW(
          SubKey,
          260LL,
          L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
          ppszType,
          L"OpenWithList");
        RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, (PHKEY)this + 95);
        CoTaskMemFree(ppszType);
      }
      *((_DWORD *)this + 189) = 3;
      *((_DWORD *)this + 193) = 3;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Applications", 0, 0x20019u, (PHKEY)this + 97);
      *((_DWORD *)this + 197) = -1;
      v4 = 1;
      if ( wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::__private_IsEnabled(v10) )
      {
        if ( IsBrowserReplacementFeaturePresent(v11) )
        {
          v12 = -1LL;
          v19[0] = L".epub";
          v19[1] = L".htm";
          v19[2] = L".html";
          v19[3] = L".pdf";
          v19[4] = L".svg";
          v19[5] = L".xml";
          do
            ++v12;
          while ( a2[v12] );
          v13 = (char *)v19;
          while ( 1 )
          {
            v15 = *(LPCWSTR *)v13;
            if ( CompareStringOrdinal(a2, v12, v15, -1, 1) == 2 )
              break;
            v13 += 8;
            if ( v13 == &v20 )
              return v4;
          }
          DefaultAssocTelemetry::EnumeratingEdgeFileAssociation<unsigned short const * const &>(&v15);
        }
      }
    }
  }
  return v4;
}
