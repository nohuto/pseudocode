/*
 * XREFs of ?AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D6448
 * Callers:
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803DA02C (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AE19C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019E008 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180205C30 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$make_unique_nothrow@UExplorerCommandVerb@StateRepoHelpers@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAU_GUID@@@wil@@YA?AV?$unique_ptr@UExplorerCommandVerb@StateRepoHelpers@@U?$default_delete@UExplorerCommandVerb@StateRepoHelpers@@@wistd@@@wistd@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEAU_GUID@@@Z @ 0x1803D5B64 (--$make_unique_nothrow@UExplorerCommandVerb@StateRepoHelpers@@AEAV-$unique_any_t@V-$unique_stora.c)
 *     ?ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x1803DAD50 (-ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::AddContextMenuVerb(
        CStorageProviderRootsCache *this,
        struct IInspectable *a2)
{
  HSTRING *v4; // r9
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 v8; // rdx
  char *StringRawBuffer; // rax
  const char *v10; // r9
  void *v11; // rbx
  HSTRING *v12; // r9
  int v13; // eax
  __int64 v14; // rdx
  StateRepoHelpers *v15; // rax
  struct _GUID *v16; // r8
  LPVOID *v17; // rbx
  __int64 v18; // rdx
  LPVOID **v19; // rdx
  LPVOID *v20; // rax
  void *v22; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string; // [rsp+28h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v25; // [rsp+38h] [rbp-28h] BYREF
  __int128 v26; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  pv = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = StateRepoHelpers::LookupStringInPropertySet(
         (StateRepoHelpers *)a2,
         (const WCHAR *)&stru_180617618,
         (struct IInspectable *)&string,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 1442LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)v7);
    WindowsDeleteString(string);
    return v6;
  }
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v22,
    StringRawBuffer,
    0xFFFFFFFFFFFFFFFFuLL,
    v10);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    v22);
  v11 = pv;
  if ( !pv )
  {
    v6 = -2147024882;
    v8 = 1444LL;
    v7 = 2147942414LL;
    goto LABEL_5;
  }
  WindowsDeleteString(string);
  v25 = 0LL;
  WindowsDeleteString(0LL);
  v25 = 0LL;
  v13 = StateRepoHelpers::LookupStringInPropertySet(
          (StateRepoHelpers *)a2,
          (const WCHAR *)&stru_180617578,
          (struct IInspectable *)&v25,
          v12);
  v6 = v13;
  if ( v13 >= 0 )
  {
    v15 = (StateRepoHelpers *)WindowsGetStringRawBuffer(v25, 0LL);
    v13 = StateRepoHelpers::ParseCLSID(v15, (const unsigned __int16 *)&v26, v16);
    v6 = v13;
    if ( v13 >= 0 )
    {
      wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
      wil::make_unique_nothrow<StateRepoHelpers::ExplorerCommandVerb,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> &,_GUID &>(
        (void ***)&string,
        &pv,
        &v26);
      v17 = (LPVOID *)string;
      if ( string )
      {
        v18 = *((_QWORD *)this + 43);
        if ( v18 == *((_QWORD *)this + 45)
          && (v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                     (__int64)this + 336,
                     v18 + 1),
              (v6 & 0x80000000) != 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5AF,
            (__int64)"shell\\shell32\\syncrootmanager.cpp",
            (const char *)v6);
          if ( v17 )
          {
            if ( *v17 )
              CoTaskMemFree(*v17);
            operator delete(v17);
          }
        }
        else
        {
          v19 = (LPVOID **)(*((_QWORD *)this + 42) + 8 * (*((_QWORD *)this + 43))++);
          if ( v19 )
          {
            v20 = v17;
            v17 = 0LL;
            *v19 = v20;
          }
          if ( v17 )
          {
            if ( *v17 )
              CoTaskMemFree(*v17);
            operator delete(v17);
          }
          v6 = 0;
        }
      }
      else
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5AE,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)0x8007000ELL);
      }
      v11 = pv;
      goto LABEL_28;
    }
    v14 = 1450LL;
  }
  else
  {
    v14 = 1448LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_28:
  WindowsDeleteString(v25);
  v25 = 0LL;
  if ( v11 )
    CoTaskMemFree(v11);
  return v6;
}
