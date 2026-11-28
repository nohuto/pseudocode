/*
 * XREFs of ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803DB69C
 * Callers:
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D9278 (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006778C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18020293C (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$InitStateRepoVerbs@PEAGAEAI@CloudFilesTelemetry@@SAX$$QEAPEAGAEAI@Z @ 0x1803D6690 (--$InitStateRepoVerbs@PEAGAEAI@CloudFilesTelemetry@@SAX$$QEAPEAGAEAI@Z.c)
 *     CTSimpleArray_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb_______::SortEx__CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById_ @ 0x1803D6BD0 (CTSimpleArray_wistd--unique_ptr_StateRepoHelpers--ExplorerCommandVerb_wistd--default_delete_Stat.c)
 *     ?AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D7930 (-AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1803D7D18 (-ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::InitializeContextMenuVerbs(
        CStorageProviderRootsCache *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  char *v2; // rbx
  unsigned __int64 v5; // rdi
  LPVOID *v6; // rsi
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // esi
  int v12; // eax
  unsigned int v13; // edi
  void *v14; // rcx
  unsigned __int16 **v15; // r8
  int v16; // eax
  void *v17; // rbx
  unsigned int i; // ebx
  void *v20; // rcx
  int v21; // eax
  _BYTE v22[4]; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+24h] [rbp-2Ch] BYREF
  struct _GUID v24; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v25; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v2 = (char *)this + 336;
  if ( *((_QWORD *)this + 42) )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 43) )
    {
      do
      {
        v6 = *(LPVOID **)(*(_QWORD *)v2 + 8 * v5);
        if ( v6 )
        {
          if ( *v6 )
            CoTaskMemFree(*v6);
          CZeroInitNew::operator delete(v6);
        }
        ++v5;
      }
      while ( v5 < *((_QWORD *)v2 + 1) );
    }
    CoTaskMemFree(*(LPVOID *)v2);
    *(_QWORD *)v2 = 0LL;
  }
  *((_QWORD *)v2 + 1) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  v23 = 0;
  *(_QWORD *)v25.Data4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v25.Data4);
  if ( (int)StateRepoHelpers::LookupInPropertySet(
              a2,
              (const WCHAR *)&stru_180613928,
              (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              (const struct _GUID *)v25.Data4) >= 0 )
  {
    *(_QWORD *)&v24.Data1 = 0LL;
    *(_QWORD *)&v25.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    if ( (int)StateRepoHelpers::LookupInPropertySet(
                *(StateRepoHelpers **)v25.Data4,
                (const WCHAR *)&stru_180607050,
                (const unsigned __int16 *)&GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                &v25) < 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      if ( (int)StateRepoHelpers::LookupInPropertySet(
                  *(StateRepoHelpers **)v25.Data4,
                  (const WCHAR *)&stru_180607050,
                  (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  &v24) >= 0 )
      {
        v23 = 1;
        v21 = CStorageProviderRootsCache::AddContextMenuVerb(this, *(struct IInspectable **)&v24.Data1);
        v9 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1372LL,
            (__int64)"shell\\shell32\\syncrootmanager.cpp",
            (const char *)(unsigned int)v21);
          goto LABEL_31;
        }
      }
    }
    else
    {
      *(_QWORD *)v24.Data4 = 0LL;
      v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned __int8 *))(**(_QWORD **)&v25.Data1 + 304LL))(
             *(_QWORD *)&v25.Data1,
             &v23,
             v24.Data4);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1353LL,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v8);
LABEL_27:
        v20 = *(void **)v24.Data4;
        *(_QWORD *)v24.Data4 = 0LL;
        CoTaskMemFree(v20);
LABEL_31:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        goto LABEL_24;
      }
      v10 = v23;
      v11 = 0;
      if ( v23 )
      {
        while ( 1 )
        {
          v12 = CStorageProviderRootsCache::AddContextMenuVerb(
                  this,
                  *(struct IInspectable **)(*(_QWORD *)v24.Data4 + 8LL * v11));
          v9 = v12;
          if ( v12 < 0 )
            break;
          v10 = v23;
          if ( ++v11 >= v23 )
            goto LABEL_16;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1366LL,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v12);
        for ( i = 0; i < v23; ++i )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v24.Data4 + 8LL * i) + 16LL))(*(_QWORD *)(*(_QWORD *)v24.Data4 + 8LL * i));
        goto LABEL_27;
      }
LABEL_16:
      v13 = 0;
      if ( v10 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v24.Data4 + 8LL * v13) + 16LL))(*(_QWORD *)(*(_QWORD *)v24.Data4 + 8LL * v13));
          ++v13;
        }
        while ( v13 < v23 );
      }
      v14 = *(void **)v24.Data4;
      *(_QWORD *)v24.Data4 = 0LL;
      CoTaskMemFree(v14);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  }
  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService(v7);
  CTSimpleArray_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb_______::SortEx__CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById_(
    (__int64)v2,
    (__int64)v22);
  *(_QWORD *)&v24.Data1 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v24,
    0LL);
  v16 = Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
          *(Windows::Internal::SyncRootHelpers **)this,
          (char **)&v24,
          v15);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x576,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v16);
  v17 = *(void **)&v24.Data1;
  CloudFilesTelemetry::InitStateRepoVerbs<unsigned short *,unsigned int &>((LPCWSTR *)&v24, (__int64)&v23);
  v9 = 0;
  if ( v17 )
    CoTaskMemFree(v17);
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v25.Data4);
  return v9;
}
