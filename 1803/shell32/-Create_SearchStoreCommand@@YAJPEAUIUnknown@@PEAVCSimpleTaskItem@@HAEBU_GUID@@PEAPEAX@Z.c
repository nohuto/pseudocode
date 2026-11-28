/*
 * XREFs of ?Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801E6678
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1801E6414 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x1801DAAA8 (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 *     ?Release@CCommandStoreShimBase@@UEAAKXZ @ 0x1801DB310 (-Release@CCommandStoreShimBase@@UEAAKXZ.c)
 *     ?QueryInterface@CSearchStoreCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EA070 (-QueryInterface@CSearchStoreCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Create_SearchStoreCommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **ppv)
{
  CSimpleUICommand *v6; // rax
  CSimpleUICommand *v7; // rdi
  unsigned int Interface; // ebx

  *ppv = 0LL;
  v6 = (CSimpleUICommand *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CSimpleUICommand::CSimpleUICommand(v6, 0LL, a2, 0);
    *(_QWORD *)v7 = &CSearchStoreCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 2) = &CSearchStoreCommand::`vftable'{for `IUICommand2'};
    *((_QWORD *)v7 + 8) = &CSearchStoreCommand::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  Interface = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    Interface = CSearchStoreCommand::QueryInterface(v7, &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, ppv);
    CCommandStoreShimBase::Release(v7);
  }
  return Interface;
}
