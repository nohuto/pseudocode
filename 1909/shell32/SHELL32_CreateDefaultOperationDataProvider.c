/*
 * XREFs of SHELL32_CreateDefaultOperationDataProvider @ 0x18027A8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationDataProvider@@AEAA@XZ @ 0x1802D00CC (--0COperationDataProvider@@AEAA@XZ.c)
 *     ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D6820 (-QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@COperationDataProvider@@UEAAKXZ @ 0x1802D8020 (-Release@COperationDataProvider@@UEAAKXZ.c)
 */

__int64 __fastcall SHELL32_CreateDefaultOperationDataProvider(IID *riid, void **ppv)
{
  COperationDataProvider *v4; // rax
  IUnknown *v5; // rbx
  unsigned int Interface; // edi

  v4 = (COperationDataProvider *)operator new((DirectUI *)0x98, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = (IUnknown *)COperationDataProvider::COperationDataProvider(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    Interface = COperationDataProvider::QueryInterface(v5, riid, ppv);
    COperationDataProvider::Release((COperationDataProvider *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
