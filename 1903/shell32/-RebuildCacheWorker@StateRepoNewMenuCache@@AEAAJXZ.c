/*
 * XREFs of ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180497C74
 * Callers:
 *     _lambda_0957fee76181781b18b3a97879f2f2c1_::operator() @ 0x1804963E4 (_lambda_0957fee76181781b18b3a97879f2f2c1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800385F0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009A5D0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18009A718 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F7DEC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180199838 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180205AB4 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180401EF4 (-RemoveAll@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseIns.c)
 *     ??$ShellNew_CentennialItemsCached@I@FileExplorerTelemetry@@SAX$$QEAI@Z @ 0x1804960EC (--$ShellNew_CentennialItemsCached@I@FileExplorerTelemetry@@SAX$$QEAI@Z.c)
 *     CSimpleHashTable_unsigned_short_const___Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_e7b0eda57dec3d6b13b17f5a31e7eb5e___ @ 0x1804963C0 (CSimpleHashTable_unsigned_short_const___Microsoft--Windows--FileExplorer--Banners--BannerData___.c)
 *     ?CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@@Z @ 0x180496D9C (-CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewMe.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x180497324 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x180497AA4 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 */

__int64 __fastcall StateRepoNewMenuCache::RebuildCacheWorker(StateRepoNewMenuCache *this)
{
  RTL_SRWLOCK *v1; // r14
  void *v3; // rdx
  const char *v4; // r9
  wil::details *v5; // r15
  __int64 v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // esi
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // r8d
  __int64 v20; // rdi
  int v21; // eax
  void *v22; // rdx
  char *v24; // [rsp+38h] [rbp-19h] BYREF
  char v25; // [rsp+40h] [rbp-11h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-Dh] BYREF
  __int64 v27; // [rsp+48h] [rbp-9h] BYREF
  __int64 v28; // [rsp+50h] [rbp-1h] BYREF
  int v29; // [rsp+58h] [rbp+7h] BYREF
  unsigned int v30; // [rsp+5Ch] [rbp+Bh]
  int v31; // [rsp+60h] [rbp+Fh]
  __int64 v32; // [rsp+68h] [rbp+17h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v34; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v1 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  wil::details::ResetEvent(*((wil::details **)this + 5), v3);
  v5 = (wil::details *)*((_QWORD *)this + 5);
  if ( !v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2485LL,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v4);
    __debugbreak();
  }
  FreeNewMenuEntries(this);
  v7 = (const struct _TlgProvider_t *)wil::details::static_lazy<FileExplorerLogging>::get(
                                        v6,
                                        (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v7 > 5u )
    TlgWrite(v7, &unk_1805F2C35, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
  v28 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v34,
         &v28);
  v9 = v8;
  if ( v8 != -2147221164 )
  {
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x177,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_31;
    }
    v27 = 0LL;
    v10 = v28;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 296LL))(v10, 0LL, &v27);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v26 = 0;
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 56LL))(v27, &v26);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v29 = 0;
        v13 = 0;
        v31 = 0;
        v32 = 0LL;
        v30 = 31;
        if ( v26 )
        {
          while ( 1 )
          {
            v24 = 0LL;
            v14 = v27;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
            v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, char **))(*(_QWORD *)v14 + 48LL))(v14, v13, &v24);
            v9 = v15;
            if ( v15 < 0 )
              break;
            v16 = StateRepoNewMenuCache::LookupShellNewExtensions((__int64)this, (__int64)&v29, (__int64)v24);
            if ( v16 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                392LL,
                (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                (const char *)(unsigned int)v16);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
            if ( ++v13 >= v26 )
              goto LABEL_19;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x185,
            (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v15);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        }
        else
        {
LABEL_19:
          v17 = StateRepoNewMenuCache::CacheNewMenuEntries((__int64)this, (__int64)&v29);
          v9 = v17;
          if ( v17 >= 0 )
          {
            LODWORD(v24) = v29;
            FileExplorerTelemetry::ShellNew_CentennialItemsCached<unsigned int>((__int64)&v24);
            v9 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x18B,
              (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
              (const char *)(unsigned int)v17);
          }
        }
        v18 = v32;
        v24 = &v25;
        v19 = 1;
        if ( v32 )
        {
          v20 = 0LL;
          do
          {
            if ( (unsigned int)v20 >= v30 )
              break;
            if ( *(_DWORD *)(v18 + 24 * v20) == 1 )
            {
              v21 = CSimpleHashTable_unsigned_short_const___Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_e7b0eda57dec3d6b13b17f5a31e7eb5e___(
                      (__int64)&v24,
                      (LPVOID *)(v18 + 8 + 24 * v20));
              v18 = v32;
              v19 = v21;
            }
            v20 = (unsigned int)(v20 + 1);
          }
          while ( v19 );
        }
        CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)&v29);
        CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)&v29);
        goto LABEL_30;
      }
      v12 = 382LL;
    }
    else
    {
      v12 = 379LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v11);
LABEL_30:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    goto LABEL_31;
  }
  v9 = 0;
LABEL_31:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  wil::details::SetEvent(v5, v22);
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
  return v9;
}
