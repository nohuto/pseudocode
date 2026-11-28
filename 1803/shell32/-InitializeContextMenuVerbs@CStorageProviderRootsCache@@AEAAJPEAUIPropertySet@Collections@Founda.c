/*
 * XREFs of ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803718B4
 * Callers:
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x18036FCF0 (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003CC34 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1800DD68C (-ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801BBB0C (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$InitStateRepoVerbs@PEAGAEAI@CloudFilesTelemetry@@SAX$$QEAPEAGAEAI@Z @ 0x18036D988 (--$InitStateRepoVerbs@PEAGAEAI@CloudFilesTelemetry@@SAX$$QEAPEAGAEAI@Z.c)
 *     CTSimpleArray_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb_______::SortEx__CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById_ @ 0x18036DE9C (CTSimpleArray_wistd--unique_ptr_StateRepoHelpers--ExplorerCommandVerb_wistd--default_delete_Stat.c)
 *     ?AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x18036E69C (-AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::InitializeContextMenuVerbs(
        CStorageProviderRootsCache *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  char *v2; // rbx
  unsigned __int64 v5; // rdi
  LPVOID *v6; // rsi
  int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  unsigned int v12; // edi
  void *v13; // rcx
  unsigned __int16 **v14; // r8
  int v15; // eax
  void *v16; // rbx
  unsigned int i; // ebx
  void *v19; // rcx
  int v20; // eax
  _BYTE v21[4]; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+24h] [rbp-2Ch] BYREF
  struct _GUID v23; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v24; // [rsp+38h] [rbp-18h] BYREF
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
  v22 = 0;
  *(_QWORD *)v24.Data4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24.Data4);
  if ( (int)StateRepoHelpers::LookupInPropertySet(
              a2,
              (struct IInspectable *)&stru_180598C78,
              (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              (const struct _GUID *)v24.Data4) >= 0 )
  {
    *(_QWORD *)&v23.Data1 = 0LL;
    *(_QWORD *)&v24.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    if ( (int)StateRepoHelpers::LookupInPropertySet(
                *(StateRepoHelpers **)v24.Data4,
                (struct IInspectable *)&stru_18058D058,
                (const unsigned __int16 *)&GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                &v24) < 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      if ( (int)StateRepoHelpers::LookupInPropertySet(
                  *(StateRepoHelpers **)v24.Data4,
                  (struct IInspectable *)&stru_18058D058,
                  (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  &v23) >= 0 )
      {
        v22 = 1;
        v20 = CStorageProviderRootsCache::AddContextMenuVerb(this, *(struct IInspectable **)&v23.Data1);
        v8 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x55C,
            (__int64)"shell\\shell32\\syncrootmanager.cpp",
            (const char *)(unsigned int)v20);
          goto LABEL_31;
        }
      }
    }
    else
    {
      *(_QWORD *)v23.Data4 = 0LL;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned __int8 *))(**(_QWORD **)&v24.Data1 + 304LL))(
             *(_QWORD *)&v24.Data1,
             &v22,
             v23.Data4);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x549,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v7);
LABEL_27:
        v19 = *(void **)v23.Data4;
        *(_QWORD *)v23.Data4 = 0LL;
        CoTaskMemFree(v19);
LABEL_31:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        goto LABEL_24;
      }
      v9 = v22;
      v10 = 0;
      if ( v22 )
      {
        while ( 1 )
        {
          v11 = CStorageProviderRootsCache::AddContextMenuVerb(
                  this,
                  *(struct IInspectable **)(*(_QWORD *)v23.Data4 + 8LL * v10));
          v8 = v11;
          if ( v11 < 0 )
            break;
          v9 = v22;
          if ( ++v10 >= v22 )
            goto LABEL_16;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x556,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v11);
        for ( i = 0; i < v22; ++i )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v23.Data4 + 8LL * i) + 16LL))(*(_QWORD *)(*(_QWORD *)v23.Data4 + 8LL * i));
        goto LABEL_27;
      }
LABEL_16:
      v12 = 0;
      if ( v9 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v23.Data4 + 8LL * v12) + 16LL))(*(_QWORD *)(*(_QWORD *)v23.Data4 + 8LL * v12));
          ++v12;
        }
        while ( v12 < v22 );
      }
      v13 = *(void **)v23.Data4;
      *(_QWORD *)v23.Data4 = 0LL;
      CoTaskMemFree(v13);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
  }
  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  CTSimpleArray_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb_______::SortEx__CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById_(
    (__int64)v2,
    (__int64)v21);
  *(_QWORD *)&v23.Data1 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v23,
    0LL);
  v15 = Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
          *(Windows::Internal::SyncRootHelpers **)this,
          (char **)&v23,
          v14);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x576,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v15);
  v16 = *(void **)&v23.Data1;
  CloudFilesTelemetry::InitStateRepoVerbs<unsigned short *,unsigned int &>((LPCWSTR *)&v23, (__int64)&v22);
  v8 = 0;
  if ( v16 )
    CoTaskMemFree(v16);
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24.Data4);
  return v8;
}
