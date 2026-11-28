/*
 * XREFs of ??$IterateThroughOneOrMultiplePropertySets@V_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@StateRepoHelpers@@YGJPAUIInspectable@@PBGABV_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@Z @ 0x699A2B80
 * Callers:
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x69C72110 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNew.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@QBEJPAUIInspectable@@@Z @ 0x699A2F5D (--R_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@QBEJPAUIInspectable@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGABU_GUID@@PAPAX@Z @ 0x69A71EB7 (-LookupInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?reset@?$unique_any_array_ptr@PAUIInspectable@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QAEXXZ @ 0x69C726FE (-reset@-$unique_any_array_ptr@PAUIInspectable@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YG.c)
 */

void *__stdcall StateRepoHelpers::IterateThroughOneOrMultiplePropertySets<_lambda_7fffd422e45b48bcf2d299bd1cd19651_>(
        int a1)
{
  int *v1; // eax
  void *v2; // esi
  int (__thiscall *v3)(_DWORD, void *, unsigned int *, int *); // edi
  void *v4; // eax
  void *v5; // esi
  int v6; // edi
  int *v7; // eax
  void *v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v11; // [esp+0h] [ebp-3Ch]
  unsigned int v12; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v13; // [esp+4h] [ebp-38h]
  const struct _GUID *v14; // [esp+4h] [ebp-38h]
  const char *v15; // [esp+4h] [ebp-38h]
  void **v16; // [esp+8h] [ebp-34h]
  void **v17; // [esp+8h] [ebp-34h]
  int v18; // [esp+8h] [ebp-34h]
  unsigned int v19; // [esp+14h] [ebp-28h] BYREF
  char v20; // [esp+18h] [ebp-24h]
  void *v21; // [esp+1Ch] [ebp-20h] BYREF
  int v22; // [esp+20h] [ebp-1Ch] BYREF
  unsigned int v23; // [esp+24h] [ebp-18h]
  int v24[4]; // [esp+28h] [ebp-14h] BYREF
  int v25; // [esp+38h] [ebp-4h]

  v21 = 0;
  v25 = 0;
  v1 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v21);
  if ( StateRepoHelpers::LookupInPropertySet(
         (StateRepoHelpers *)&_GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         (struct IInspectable *)v1,
         v10,
         v13,
         v16) < 0 )
  {
    v24[0] = 0;
    LOBYTE(v25) = 3;
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>(v24);
    v8 = (void *)StateRepoHelpers::LookupInPropertySet(
                   (StateRepoHelpers *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   (struct IInspectable *)v7,
                   v11,
                   v14,
                   v17);
    v5 = v8;
    if ( (int)v8 < 0
      || (v8 = (void *)_lambda_7fffd422e45b48bcf2d299bd1cd19651_::operator()(a1, v24[0]), v5 = v8, (int)v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        v8,
        v12,
        v15,
        v18);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v24);
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v24);
    goto LABEL_14;
  }
  v22 = 0;
  v23 = 0;
  v2 = v21;
  v3 = *(int (__thiscall **)(_DWORD, void *, unsigned int *, int *))(*(_DWORD *)v21 + 152);
  wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(&v22);
  v19 = 0;
  v20 = 1;
  LOBYTE(v25) = 2;
  v4 = (void *)v3(v3, v2, &v19, &v22);
  LOBYTE(v25) = 1;
  v5 = v4;
  if ( v20 )
    v23 = v19;
  if ( (int)v4 >= 0 )
  {
    v6 = 0;
    if ( v23 )
    {
      do
      {
        v4 = (void *)_lambda_7fffd422e45b48bcf2d299bd1cd19651_::operator()(a1, *(_DWORD *)(v22 + 4 * v6));
        v5 = v4;
        if ( (int)v4 < 0 )
          goto LABEL_9;
      }
      while ( ++v6 < v23 );
    }
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(&v22);
LABEL_14:
    v5 = 0;
    goto LABEL_15;
  }
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
    v4,
    (unsigned int)v11,
    (const char *)v14,
    (int)v17);
  wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(&v22);
LABEL_15:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
  return v5;
}
