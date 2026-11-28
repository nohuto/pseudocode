/*
 * XREFs of ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180318D50
 * Callers:
 *     COperationStatusService_CreateInstance @ 0x180319650 (COperationStatusService_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x180300B3C (--0COperationStatusService@@AEAA@XZ.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x180309190 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x18030DB38 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::s_CreateInstance(IID *riid, void **ppv)
{
  COperationStatusService *v4; // rax
  unsigned int *v5; // rbx
  int v6; // edi

  *ppv = 0LL;
  v4 = (COperationStatusService *)operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = (unsigned int *)COperationStatusService::COperationStatusService(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI(v5 + 30);
    if ( v6 >= 0 )
      v6 = QISearch(v5, &`COperationStatusService::QueryInterface'::`2'::qit, riid, ppv);
    COperationStatusService::Release((COperationStatusService *)(v5 + 12));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
