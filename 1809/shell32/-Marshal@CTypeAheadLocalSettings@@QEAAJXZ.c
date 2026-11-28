/*
 * XREFs of ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x1804F7398
 * Callers:
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x1804DE7F8 (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18002D604 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E144 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$CreateMarshaledInterface@UIUnknown@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1804F709C (--$CreateMarshaledInterface@UIUnknown@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterface.c)
 */

__int64 __fastcall CTypeAheadLocalSettings::Marshal(CTypeAheadLocalSettings *this)
{
  unsigned __int64 v1; // rbx
  __int64 v3; // rax
  bool v4; // cf
  __int64 v5; // rax
  char *v6; // rax
  char *v7; // r14
  signed int v8; // edi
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
  v6 = (char *)operator new[]((DirectUI *)v5, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = v6 + 8;
    *(_QWORD *)v6 = v1;
    `vector constructor iterator'(
      v6 + 8,
      8LL,
      (unsigned int)v1,
      (void (__fastcall *)(char *))NULLABLESTRING::NULLABLESTRING);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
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
      v8 = *(_QWORD *)&v7[8 * i] == 0LL ? 0x80004005 : 0;
      if ( *(_QWORD *)&v7[8 * i] )
      {
        v13 = *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i) = 0LL;
      }
    }
    v14 = (char *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = 0LL;
    if ( v14 )
    {
      v15 = v14 - 8;
      `vector destructor iterator'(
        v14,
        8LL,
        *((_QWORD *)v14 - 1),
        (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>::~ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>);
      CZeroInitNew::operator delete(v15);
    }
    *((_QWORD *)this + 5) = v7;
  }
  return (unsigned int)v8;
}
