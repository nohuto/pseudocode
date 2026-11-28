/*
 * XREFs of StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_de57622846de244db6aba53b1d27793d___ @ 0x180495D98
 * Callers:
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x180497AA4 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180206520 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAAXXZ @ 0x1803DEE6C (-reset@-$unique_any_array_ptr@PEAUIInspectable@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@.c)
 *     _lambda_de57622846de244db6aba53b1d27793d_::operator() @ 0x180496900 (_lambda_de57622846de244db6aba53b1d27793d_--operator().c)
 */

__int64 __fastcall StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_de57622846de244db6aba53b1d27793d___(
        StateRepoHelpers *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rbx
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  unsigned int v9; // edi
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v15; // [rsp+28h] [rbp-28h] BYREF
  char v16; // [rsp+2Ch] [rbp-24h]
  struct _GUID v17; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *(_QWORD *)&v18.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  *(_QWORD *)&v17.Data1 = 0LL;
  if ( (int)StateRepoHelpers::LookupInPropertySet(
              this,
              (const WCHAR *)&stru_18061DD10,
              (const unsigned __int16 *)&GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
              &v18) < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    v12 = StateRepoHelpers::LookupInPropertySet(
            this,
            (const WCHAR *)&stru_18061DD10,
            (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v17);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v12 = lambda_de57622846de244db6aba53b1d27793d_::operator()(a3, *(_QWORD *)&v17.Data1);
      v6 = v12;
      if ( v12 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
        goto LABEL_19;
      }
      v13 = 397LL;
    }
    else
    {
      v13 = 396LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    goto LABEL_20;
  }
  *(_QWORD *)v17.Data4 = 0LL;
  v5 = *(_QWORD *)&v18.Data1;
  wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset((__int64)&v17);
  v15 = 0;
  v16 = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *, struct _GUID *))(*(_QWORD *)v5 + 304LL))(v5, &v15, &v17);
  if ( v16 )
    *(_QWORD *)v17.Data4 = v15;
  if ( v6 >= 0 )
  {
    v9 = 0;
    if ( *(_QWORD *)v17.Data4 )
    {
      v10 = 0LL;
      while ( 1 )
      {
        v11 = lambda_de57622846de244db6aba53b1d27793d_::operator()(a3, *(_QWORD *)(*(_QWORD *)&v17.Data1 + 8 * v10));
        v6 = v11;
        if ( v11 < 0 )
          break;
        v10 = ++v9;
        if ( (unsigned __int64)v9 >= *(_QWORD *)v17.Data4 )
          goto LABEL_10;
      }
      v7 = (unsigned int)v11;
      v8 = 390LL;
      goto LABEL_12;
    }
LABEL_10:
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset((__int64)&v17);
LABEL_19:
    v6 = 0;
    goto LABEL_20;
  }
  v7 = (unsigned int)v6;
  v8 = 387LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)v7);
  wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset((__int64)&v17);
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v6;
}
