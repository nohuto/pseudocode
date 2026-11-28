/*
 * XREFs of ?AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1804964DC
 * Callers:
 *     _lambda_de57622846de244db6aba53b1d27793d_::operator() @ 0x1804962D0 (_lambda_de57622846de244db6aba53b1d27793d_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180205C30 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z @ 0x180495A40 (--$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18049631C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?AddItem@?$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAUNewMenuEntry@@@Z @ 0x180496444 (-AddItem@-$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 *     ?CheckFileTypeForShellNew@StateRepoNewMenuCache@@AEAAJPEAUIInspectable@@PEA_N@Z @ 0x18049694C (-CheckFileTypeForShellNew@StateRepoNewMenuCache@@AEAAJPEAUIInspectable@@PEA_N@Z.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180496F94 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x180497414 (-IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Inte.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x180497980 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180497B48 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 */

__int64 __fastcall StateRepoNewMenuCache::AddShellNewExtension(
        StateRepoNewMenuCache *a1,
        __int64 a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3,
        struct IInspectable *a4)
{
  int v7; // eax
  unsigned int InfoForShellNewEntry; // ebx
  HSTRING *v10; // r9
  int v11; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  NewMenuEntry *v13; // rdx
  NewMenuEntry *v14; // rcx
  const WCHAR *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  NewMenuEntry *v18; // rbx
  const unsigned __int16 *v19; // rax
  StateRepoNewMenuCache *v20; // rcx
  NewMenuEntry *v21; // rcx
  bool v22; // [rsp+30h] [rbp-50h] BYREF
  LPCWSTR v23; // [rsp+38h] [rbp-48h] BYREF
  LPCWSTR v24; // [rsp+40h] [rbp-40h] BYREF
  NewMenuEntry **v25; // [rsp+48h] [rbp-38h]
  struct NewMenuEntry *v26; // [rsp+50h] [rbp-30h] BYREF
  char v27; // [rsp+58h] [rbp-28h]
  HSTRING string; // [rsp+60h] [rbp-20h] BYREF
  NewMenuEntry *v29; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v7 = StateRepoNewMenuCache::CheckFileTypeForShellNew(a1, a4, &v22);
  InfoForShellNewEntry = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v7);
    return InfoForShellNewEntry;
  }
  if ( v22 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = StateRepoHelpers::LookupStringInPropertySet(
            (StateRepoHelpers *)a4,
            (const WCHAR *)&stru_18061DBD8,
            (struct IInspectable *)&string,
            v10);
    InfoForShellNewEntry = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x119,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v11);
LABEL_13:
      WindowsDeleteString(string);
      return InfoForShellNewEntry;
    }
    v29 = 0LL;
    v26 = 0LL;
    v25 = &v29;
    v27 = 1;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InfoForShellNewEntry = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                             (StateRepoNewMenuCache *)&v26,
                             StringRawBuffer,
                             a3,
                             a4,
                             &v26);
    if ( v27 )
    {
      v13 = *v25;
      *v25 = v26;
      if ( v13 )
        NewMenuEntry::`scalar deleting destructor'(v13);
    }
    if ( (InfoForShellNewEntry & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11C,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)InfoForShellNewEntry);
      v14 = v29;
      v29 = 0LL;
      if ( v14 )
        NewMenuEntry::`scalar deleting destructor'(v14);
      goto LABEL_13;
    }
    v15 = WindowsGetStringRawBuffer(string, 0LL);
    v16 = *(_QWORD *)(a2 + 16);
    v23 = v15;
    if ( v16
      && (v17 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  v16,
                  *(unsigned int *)(a2 + 4),
                  &v23),
          *(_DWORD *)v17 == 1) )
    {
      v18 = *(NewMenuEntry **)(v17 + 16);
      v19 = WindowsGetStringRawBuffer(string, 0LL);
      if ( StateRepoNewMenuCache::IsDefaultHandler(v20, v19, a3) )
      {
        v23 = (LPCWSTR)v29;
        v24 = WindowsGetStringRawBuffer(string, 0LL);
        if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    a2,
                    0LL,
                    &v24,
                    &v23) >= 0 )
        {
          if ( v18 )
            NewMenuEntry::`scalar deleting destructor'(v18);
          goto LABEL_20;
        }
      }
    }
    else
    {
      v24 = (LPCWSTR)v29;
      v23 = WindowsGetStringRawBuffer(string, 0LL);
      if ( (int)CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
                  a2,
                  &v23,
                  (__int64)&v24) >= 0 )
      {
        v24 = WindowsGetStringRawBuffer(string, 0LL);
        FileExplorerTelemetry::ShellNew_CentennialExtCached<unsigned short const *>(&v24);
LABEL_20:
        v21 = 0LL;
LABEL_24:
        v29 = 0LL;
        if ( v21 )
          NewMenuEntry::`scalar deleting destructor'(v21);
        WindowsDeleteString(string);
        return 0LL;
      }
    }
    v21 = v29;
    goto LABEL_24;
  }
  return 0LL;
}
