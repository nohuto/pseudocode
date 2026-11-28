/*
 * XREFs of ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x180497474
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180497644 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180205B00 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_de57622846de244db6aba53b1d27793d___ @ 0x180495768 (StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_de57622846de244db6aba53b1d2779.c)
 */

__int64 __fastcall StateRepoNewMenuCache::LookupShellNewExtensions(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  _QWORD v14[3]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  struct _GUID v16; // [rsp+40h] [rbp-30h] BYREF
  StateRepoHelpers *v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v18 = 0LL;
  v15 = a3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 144LL))(v15, &v18);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v17 = 0LL;
    v7 = v18;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    v8 = (*(__int64 (__fastcall **)(__int64, StateRepoHelpers **))(*(_QWORD *)v7 + 504LL))(v7, &v17);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x140,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v8);
LABEL_15:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
      goto LABEL_16;
    }
    *(_QWORD *)v16.Data4 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16.Data4);
    v9 = StateRepoHelpers::LookupInPropertySet(
           v17,
           (const WCHAR *)&stru_1805FF520,
           (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           (const struct _GUID *)v16.Data4);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x144,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v9);
LABEL_14:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16.Data4);
      goto LABEL_15;
    }
    *(_QWORD *)&v16.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    v10 = StateRepoHelpers::LookupInPropertySet(
            *(StateRepoHelpers **)v16.Data4,
            L"SupportedFileTypes",
            (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
            &v16);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v14[2] = &v15;
      v14[0] = a1;
      v14[1] = a2;
      v10 = StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_de57622846de244db6aba53b1d27793d___(
              *(StateRepoHelpers **)&v16.Data1,
              v11,
              (__int64)v14);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v6 = 0;
        goto LABEL_13;
      }
      v12 = 335LL;
    }
    else
    {
      v12 = 328LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v10);
LABEL_13:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13D,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v5);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return v6;
}
