/*
 * XREFs of ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803DA02C
 * Callers:
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D7D7C (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AE19C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180205B00 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$InitStateRepoVerbs@PEAGAEAI@CloudFilesTelemetry@@SAX$$QEAPEAGAEAI@Z @ 0x1803D5210 (--$InitStateRepoVerbs@PEAGAEAI@CloudFilesTelemetry@@SAX$$QEAPEAGAEAI@Z.c)
 *     CTSimpleArray_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb_______::SortEx__CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById_ @ 0x1803D5758 (CTSimpleArray_wistd--unique_ptr_StateRepoHelpers--ExplorerCommandVerb_wistd--default_delete_Stat.c)
 *     ?AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D6448 (-AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1803D6838 (-ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::InitializeContextMenuVerbs(
        CStorageProviderRootsCache *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  void **v2; // rbx
  void *v4; // rcx
  unsigned __int64 v6; // rdi
  LPVOID *v7; // rsi
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // esi
  int v12; // eax
  unsigned int v13; // edi
  void *v14; // rcx
  unsigned __int16 **v15; // r8
  const char *v16; // r9
  int v17; // eax
  void *v18; // rbx
  unsigned int i; // ebx
  void *v21; // rcx
  int v22; // eax
  char v23[4]; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+24h] [rbp-2Ch] BYREF
  struct _GUID v25; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v26; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v2 = (void **)((char *)this + 336);
  v4 = (void *)*((_QWORD *)this + 42);
  if ( v4 )
  {
    v6 = 0LL;
    if ( v2[1] )
    {
      do
      {
        v7 = (LPVOID *)*((_QWORD *)*v2 + v6);
        *((_QWORD *)*v2 + v6) = 0LL;
        if ( v7 )
        {
          if ( *v7 )
            CoTaskMemFree(*v7);
          operator delete(v7);
        }
        ++v6;
      }
      while ( v6 < (unsigned __int64)v2[1] );
      v4 = *v2;
    }
    CoTaskMemFree(v4);
    *v2 = 0LL;
  }
  v2[1] = 0LL;
  v2[3] = 0LL;
  v24 = 0;
  *(_QWORD *)v26.Data4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v26.Data4);
  if ( (int)StateRepoHelpers::LookupInPropertySet(
              a2,
              (const WCHAR *)&stru_180617588,
              (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              (const struct _GUID *)v26.Data4) >= 0 )
  {
    *(_QWORD *)&v25.Data1 = 0LL;
    *(_QWORD *)&v26.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    if ( (int)StateRepoHelpers::LookupInPropertySet(
                *(StateRepoHelpers **)v26.Data4,
                (const WCHAR *)&stru_18060AF80,
                (const unsigned __int16 *)&GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                &v26) < 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
      if ( (int)StateRepoHelpers::LookupInPropertySet(
                  *(StateRepoHelpers **)v26.Data4,
                  (const WCHAR *)&stru_18060AF80,
                  (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  &v25) >= 0 )
      {
        v24 = 1;
        v22 = CStorageProviderRootsCache::AddContextMenuVerb(this, *(struct IInspectable **)&v25.Data1);
        v9 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x55C,
            (__int64)"shell\\shell32\\syncrootmanager.cpp",
            (const char *)(unsigned int)v22);
          goto LABEL_32;
        }
      }
    }
    else
    {
      *(_QWORD *)v25.Data4 = 0LL;
      v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned __int8 *))(**(_QWORD **)&v26.Data1 + 304LL))(
             *(_QWORD *)&v26.Data1,
             &v24,
             v25.Data4);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x549,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v8);
LABEL_28:
        v21 = *(void **)v25.Data4;
        *(_QWORD *)v25.Data4 = 0LL;
        CoTaskMemFree(v21);
LABEL_32:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
        goto LABEL_25;
      }
      v10 = v24;
      v11 = 0;
      if ( v24 )
      {
        while ( 1 )
        {
          v12 = CStorageProviderRootsCache::AddContextMenuVerb(
                  this,
                  *(struct IInspectable **)(*(_QWORD *)v25.Data4 + 8LL * v11));
          v9 = v12;
          if ( v12 < 0 )
            break;
          v10 = v24;
          if ( ++v11 >= v24 )
            goto LABEL_17;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x556,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v12);
        for ( i = 0; i < v24; ++i )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v25.Data4 + 8LL * i) + 16LL))(*(_QWORD *)(*(_QWORD *)v25.Data4 + 8LL * i));
        goto LABEL_28;
      }
LABEL_17:
      v13 = 0;
      if ( v10 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v25.Data4 + 8LL * v13) + 16LL))(*(_QWORD *)(*(_QWORD *)v25.Data4 + 8LL * v13));
          ++v13;
        }
        while ( v13 < v24 );
      }
      v14 = *(void **)v25.Data4;
      *(_QWORD *)v25.Data4 = 0LL;
      CoTaskMemFree(v14);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  }
  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  CTSimpleArray_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb_______::SortEx__CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById_(
    (__int64)v2,
    (__int64)v23);
  *(_QWORD *)&v25.Data1 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v25,
    0LL);
  v17 = Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
          *(Windows::Internal::SyncRootHelpers **)this,
          (char **)&v25,
          v15,
          v16);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1398LL,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v17);
  v18 = *(void **)&v25.Data1;
  CloudFilesTelemetry::InitStateRepoVerbs<unsigned short *,unsigned int &>((LPCWSTR *)&v25, (__int64)&v24);
  v9 = 0;
  if ( v18 )
    CoTaskMemFree(v18);
LABEL_25:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v26.Data4);
  return v9;
}
