/*
 * XREFs of IterateOverStorageProviderCustomStatesPropDesc__lambda_bd20bf12d59ff1fc6b4da2930e86b504___ @ 0x180243ADC
 * Callers:
 *     ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x180244388 (-GetAggregatedCustomStatePropertyText@@YAJAEBV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x180243A8C (--$As@UIPropertyStore@@@-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     _lambda_bd20bf12d59ff1fc6b4da2930e86b504_::operator() @ 0x180243E88 (_lambda_bd20bf12d59ff1fc6b4da2930e86b504_--operator().c)
 *     ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x18024425C (-ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall IterateOverStorageProviderCustomStatesPropDesc__lambda_bd20bf12d59ff1fc6b4da2930e86b504_(
        __int64 a1,
        __int64 a2)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  unsigned __int16 v9; // dx
  const struct tagPROPVARIANT *v10; // r8
  __int64 v11; // rdx
  unsigned int v12; // edi
  int v13; // eax
  __int64 v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  void *ppv; // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( *(_WORD *)a1 == 4113 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v5 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 72LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
        (const char *)(unsigned int)v5);
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return v4;
    }
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
           ppv,
           *(_QWORD *)(a1 + 16),
           *(unsigned int *)(a1 + 8));
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 73LL;
      goto LABEL_7;
    }
    v18 = 0LL;
    v7 = Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
           &v18);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
        (const char *)(unsigned int)v7);
LABEL_21:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      goto LABEL_22;
    }
    pvar.vt = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v18 + 40LL))(
           v18,
           &PKEY_ItemCustomState_StateList,
           &pvar);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = wil::PropVariant::ChangeType(&pvar, v9, v10);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v12 = 0;
        if ( pvar.lVal )
        {
          while ( 1 )
          {
            v16 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
            v13 = CustomStatePropertyDescription_CreateWithItemPropertyStore(
                    v18,
                    v12,
                    &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                    &v16);
            v4 = v13;
            if ( v13 < 0 )
              break;
            v13 = lambda_bd20bf12d59ff1fc6b4da2930e86b504_::operator()(a2, &v16);
            v4 = v13;
            if ( v13 < 0 )
            {
              v15 = 88LL;
              goto LABEL_26;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
            if ( ++v12 >= pvar.lVal )
              goto LABEL_19;
          }
          v15 = 86LL;
LABEL_26:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
            (const char *)(unsigned int)v13);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
        }
        else
        {
LABEL_19:
          v4 = 0;
        }
        goto LABEL_20;
      }
      v11 = 80LL;
    }
    else
    {
      v11 = 79LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
      (const char *)(unsigned int)v8);
LABEL_20:
    PropVariantClear(&pvar);
    goto LABEL_21;
  }
  v4 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x45,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
    (const char *)0x8000FFFFLL);
  return v4;
}
