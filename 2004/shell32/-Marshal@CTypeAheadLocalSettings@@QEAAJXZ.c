/*
 * XREFs of ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180520778
 * Callers:
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18050702C (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801C272C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??$CreateMarshaledInterface@UIUnknown@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x180520438 (--$CreateMarshaledInterface@UIUnknown@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterface.c)
 */

__int64 __fastcall CTypeAheadLocalSettings::Marshal(CTypeAheadLocalSettings *this)
{
  unsigned __int64 v1; // rbx
  __int64 v3; // rax
  bool v4; // cf
  SIZE_T v5; // rax
  char *v6; // rax
  char *v7; // r14
  int v8; // esi
  __int64 i; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  char *v14; // rcx
  char *v15; // rbx
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF
  __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v1 = *((unsigned int *)this + 6);
  v3 = 8 * v1;
  if ( !is_mul_ok(v1, 8uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = v6 + 8;
    *(_QWORD *)v6 = v1;
    `vector constructor iterator'(
      v6 + 8,
      8LL,
      (unsigned int)v1,
      (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = 0;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
    {
      if ( v8 < 0 )
        break;
      v10 = CreateMarshaledInterface<IUnknown>(&v18, *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i));
      v11 = 0LL;
      if ( &v17 != v10 )
      {
        v11 = *v10;
        *v10 = 0LL;
      }
      v12 = *(_QWORD *)&v7[8 * i];
      *(_QWORD *)&v7[8 * i] = v11;
      v17 = v12;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      if ( *(_QWORD *)&v7[8 * i] )
      {
        v8 = 0;
        v13 = *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i) = 0LL;
      }
      else
      {
        v8 = -2147467259;
      }
    }
    v14 = (char *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = 0LL;
    if ( v14 )
    {
      v15 = v14 - 8;
      `eh vector destructor iterator'(
        v14,
        8LL,
        *((_QWORD *)v14 - 1),
        (void (*)(void *))Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>);
      operator delete[](v15, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v15 + 8));
    }
    *((_QWORD *)this + 5) = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
