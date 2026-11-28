/*
 * XREFs of SHELL32_CreateDefaultOperationDataProvider @ 0x18022C8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationDataProvider@@AEAA@XZ @ 0x180271588 (--0COperationDataProvider@@AEAA@XZ.c)
 *     ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802771A0 (-QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@COperationDataProvider@@UEAAKXZ @ 0x1802785E0 (-Release@COperationDataProvider@@UEAAKXZ.c)
 */

__int64 __fastcall SHELL32_CreateDefaultOperationDataProvider(IID *riid, void **ppv)
{
  COperationDataProvider *v4; // rax
  IUnknown *v5; // rdi
  unsigned int Interface; // ebx

  v4 = (COperationDataProvider *)operator new((DirectUI *)0x98, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = (IUnknown *)COperationDataProvider::COperationDataProvider(v4);
  else
    v5 = 0LL;
  Interface = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    Interface = COperationDataProvider::QueryInterface(v5, riid, ppv);
    COperationDataProvider::Release((COperationDataProvider *)v5);
  }
  return Interface;
}
