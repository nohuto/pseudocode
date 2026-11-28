/*
 * XREFs of ?AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x18036E69C
 * Callers:
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803718B4 (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003CC34 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801BBC34 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18027C590 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$make_unique_nothrow@UExplorerCommandVerb@StateRepoHelpers@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAU_GUID@@@wil@@YA?AV?$unique_ptr@UExplorerCommandVerb@StateRepoHelpers@@U?$default_delete@UExplorerCommandVerb@StateRepoHelpers@@@wistd@@@wistd@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@AEAU_GUID@@@Z @ 0x18036E104 (--$make_unique_nothrow@UExplorerCommandVerb@StateRepoHelpers@@AEAV-$unique_any_t@V-$unique_stora.c)
 *     ?ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x180372374 (-ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z.c)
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
  void *v10; // rbx
  HSTRING *v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  StateRepoHelpers *v14; // rax
  struct _GUID *v15; // r8
  LPVOID *v16; // rbx
  __int64 v17; // rdx
  LPVOID **v18; // rdx
  LPVOID *v19; // rax
  void *v21; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string; // [rsp+28h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v24; // [rsp+38h] [rbp-28h] BYREF
  __int128 v25; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  pv = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = StateRepoHelpers::LookupStringInPropertySet(
         (StateRepoHelpers *)a2,
         (struct IInspectable *)&stru_180598C70,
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
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v21,
    StringRawBuffer,
    0xFFFFFFFFFFFFFFFFuLL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    v21);
  v10 = pv;
  if ( !pv )
  {
    v6 = -2147024882;
    v8 = 1444LL;
    v7 = 2147942414LL;
    goto LABEL_5;
  }
  WindowsDeleteString(string);
  v24 = 0LL;
  WindowsDeleteString(0LL);
  v24 = 0LL;
  v12 = StateRepoHelpers::LookupStringInPropertySet(
          (StateRepoHelpers *)a2,
          (struct IInspectable *)&stru_180598B70,
          (struct IInspectable *)&v24,
          v11);
  v6 = v12;
  if ( v12 >= 0 )
  {
    v14 = (StateRepoHelpers *)WindowsGetStringRawBuffer(v24, 0LL);
    v12 = StateRepoHelpers::ParseCLSID(v14, (const unsigned __int16 *)&v25, v15);
    v6 = v12;
    if ( v12 >= 0 )
    {
      wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
      wil::make_unique_nothrow<StateRepoHelpers::ExplorerCommandVerb,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>> &,_GUID &>(
        (void ***)&string,
        &pv,
        &v25);
      v16 = (LPVOID *)string;
      if ( string )
      {
        v17 = *((_QWORD *)this + 43);
        if ( v17 == *((_QWORD *)this + 45)
          && (v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                     (__int64)this + 336,
                     v17 + 1),
              (v6 & 0x80000000) != 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5AF,
            (__int64)"shell\\shell32\\syncrootmanager.cpp",
            (const char *)v6);
          if ( v16 )
          {
            if ( *v16 )
              CoTaskMemFree(*v16);
            CZeroInitNew::operator delete(v16);
          }
        }
        else
        {
          v18 = (LPVOID **)(*((_QWORD *)this + 42) + 8 * (*((_QWORD *)this + 43))++);
          if ( v18 )
          {
            v19 = v16;
            v16 = 0LL;
            *v18 = v19;
          }
          if ( v16 )
          {
            if ( *v16 )
              CoTaskMemFree(*v16);
            CZeroInitNew::operator delete(v16);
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
      v10 = pv;
      goto LABEL_28;
    }
    v13 = 1450LL;
  }
  else
  {
    v13 = 1448LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v12);
LABEL_28:
  WindowsDeleteString(v24);
  v24 = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  return v6;
}
