/*
 * XREFs of ?s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180427974
 * Callers:
 *     ?_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z @ 0x1804244E4 (-_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFSTransferCache@@UEAAKXZ @ 0x1804213C0 (-Release@CFSTransferCache@@UEAAKXZ.c)
 */

__int64 __fastcall CFSTransferCache::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  _QWORD *v3; // rax
  void *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 2) = 1;
    *v3 = &CFSTransferCache::`vftable';
    v3[2] = 0LL;
    v3[3] = 0LL;
    v3[4] = 0LL;
    v3[5] = 0LL;
    v3[6] = 0LL;
    v3[7] = 0LL;
    v3[8] = 0LL;
    v3[9] = 0LL;
    v3[10] = 0LL;
    v3[11] = 0LL;
    v3[12] = 0LL;
    v3[13] = 0LL;
    v3[14] = 0LL;
    *((_DWORD *)v3 + 30) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(v4, &`CFSTransferCache::QueryInterface'::`2'::qit, &GUID_50d0699b_dc69_4543_b9cc_9645a0235fc5, a2);
    CFSTransferCache::Release((CFSTransferCache *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
