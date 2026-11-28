/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x180118714
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1801187F8 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180035AFC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180035B90 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180114D60 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsVerbHandlerAppxPackaged(struct IAssociationArray *a1, const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  bool v3; // si
  __int64 *v5; // rax
  const unsigned __int16 *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  const unsigned __int16 *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  void *v13; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *v14; // [rsp+58h] [rbp+10h] BYREF
  void *v15; // [rsp+60h] [rbp+18h] BYREF

  v14 = a2;
  v2 = *(_QWORD *)a1;
  v3 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v13 = 0LL;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>((__int64 *)&v14);
  if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, GUID *, __int64 *))(v2 + 64))(
         a1,
         35651598LL,
         0LL,
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         v5) >= 0 )
  {
    v6 = v14;
    v7 = *(_QWORD *)v14;
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v15);
    if ( (*(int (__fastcall **)(const unsigned __int16 *, __int64, const wchar_t *, __int64))(v7 + 24))(
           v6,
           17760256LL,
           L"PackageId",
           v8) >= 0 )
    {
      v9 = v14;
      v10 = *(_QWORD *)v14;
      v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v13);
      v3 = (*(int (__fastcall **)(const unsigned __int16 *, __int64, _QWORD, __int64))(v10 + 24))(
             v9,
             458757LL,
             0LL,
             v11) >= 0;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v13);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return v3;
}
