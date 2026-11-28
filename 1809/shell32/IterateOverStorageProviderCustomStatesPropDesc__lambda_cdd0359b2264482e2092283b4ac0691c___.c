/*
 * XREFs of IterateOverStorageProviderCustomStatesPropDesc__lambda_cdd0359b2264482e2092283b4ac0691c___ @ 0x18011B4E4
 * Callers:
 *     ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x1802196E4 (-GetAggregatedCustomStatePropertyText@@YAJAEBV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA12C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _lambda_cdd0359b2264482e2092283b4ac0691c_::operator() @ 0x18011B908 (_lambda_cdd0359b2264482e2092283b4ac0691c_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021944C (--$As@UIPropertyStore@@@-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x18021962C (-ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall IterateOverStorageProviderCustomStatesPropDesc__lambda_cdd0359b2264482e2092283b4ac0691c_(
        __int64 a1,
        __int64 a2)
{
  unsigned int v4; // ebx
  __int64 *v5; // rax
  HRESULT v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  unsigned __int16 v10; // dx
  const struct tagPROPVARIANT *v11; // r8
  __int64 v12; // rdx
  unsigned int v13; // edi
  __int64 v14; // rbx
  __int64 *v15; // rax
  int v16; // eax
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-40h] BYREF
  __int64 v20; // [rsp+28h] [rbp-38h] BYREF
  __int64 v21; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( *(_WORD *)a1 == 4113 )
  {
    v21 = 0LL;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>(&v21);
    v6 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, (void **)v5);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 83LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\syncrootcommon.h",
        (const char *)(unsigned int)v6);
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      return v4;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 32LL))(
           v21,
           *(_QWORD *)(a1 + 16),
           *(unsigned int *)(a1 + 8));
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 84LL;
      goto LABEL_7;
    }
    v20 = 0LL;
    v8 = Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(&v21, &v20);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        87LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\syncrootcommon.h",
        (const char *)(unsigned int)v8);
LABEL_21:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      goto LABEL_22;
    }
    pvar.vt = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v20 + 40LL))(
           v20,
           &PKEY_ItemCustomState_StateList,
           &pvar);
    v4 = v9;
    if ( v9 >= 0 )
    {
      v9 = wil::PropVariant::ChangeType(&pvar, v10, v11);
      v4 = v9;
      if ( v9 >= 0 )
      {
        v13 = 0;
        if ( pvar.lVal )
        {
          while ( 1 )
          {
            v14 = v20;
            v19 = 0LL;
            v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>(&v19);
            v16 = CustomStatePropertyDescription_CreateWithItemPropertyStore(
                    v14,
                    v13,
                    &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                    v15);
            v4 = v16;
            if ( v16 < 0 )
              break;
            v16 = lambda_cdd0359b2264482e2092283b4ac0691c_::operator()(a2, &v19);
            v4 = v16;
            if ( v16 < 0 )
            {
              v18 = 99LL;
              goto LABEL_26;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
            if ( ++v13 >= pvar.lVal )
              goto LABEL_19;
          }
          v18 = 97LL;
LABEL_26:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\syncrootcommon.h",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        }
        else
        {
LABEL_19:
          v4 = 0;
        }
        goto LABEL_20;
      }
      v12 = 91LL;
    }
    else
    {
      v12 = 90LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\syncrootcommon.h",
      (const char *)(unsigned int)v9);
LABEL_20:
    PropVariantClear(&pvar);
    goto LABEL_21;
  }
  v4 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    80LL,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\syncrootcommon.h",
    (const char *)0x8000FFFFLL);
  return v4;
}
