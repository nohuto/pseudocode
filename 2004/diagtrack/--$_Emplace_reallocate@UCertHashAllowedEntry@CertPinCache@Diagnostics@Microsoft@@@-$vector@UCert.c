/*
 * XREFs of ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180249BA8
 * Callers:
 *     ??$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180158A60 (--$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCertHashAll.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@0AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x180246EF8 (--$_Destroy_range@V-$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@.c)
 *     ??$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x180249D28 (--$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@PEAU1234@V-$.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::_Emplace_reallocate<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        char **a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rdi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r13
  size_t v13; // rcx
  char *v14; // rsi
  unsigned __int64 v15; // r14
  char *v16; // rcx
  __int64 *v17; // rdx
  __int64 v18; // r8
  __int64 *v19; // rcx
  unsigned __int64 result; // rax
  __int64 *v21; // [rsp+78h] [rbp+10h]
  unsigned __int64 v22; // [rsp+88h] [rbp+20h]

  v6 = (char *)a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v22 = v11;
  v12 = 32 * v11;
  v13 = 32 * v11;
  if ( v11 > 0x7FFFFFFFFFFFFFFLL )
    v13 = -1LL;
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v15 = v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v16 = &v14[v15];
  try
  {
    *(_QWORD *)v16 = 0LL;
    *((_QWORD *)v16 + 1) = 0LL;
    *((_QWORD *)v16 + 2) = 0LL;
    *(_QWORD *)v16 = *(_QWORD *)a3;
    *((_QWORD *)v16 + 1) = *(_QWORD *)(a3 + 8);
    *((_QWORD *)v16 + 2) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    v16[24] = *(_BYTE *)(a3 + 24);
    v21 = (__int64 *)&v14[v15];
    v17 = (__int64 *)a1[1];
    v18 = (__int64)v14;
    v19 = (__int64 *)*a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry *,Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry *,std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
        v19,
        a2,
        v14);
      v21 = (__int64 *)v14;
      v18 = (__int64)&v14[v15 + 32];
      v17 = (__int64 *)a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry *,Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry *,std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
      v19,
      v17,
      v18);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
        (__int64 *)*a1,
        (__int64 *)a1[1]);
      std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFE0uLL));
    }
    *a1 = v14;
    a1[1] = &v14[32 * v8];
    a1[2] = &v14[v12];
    result = (unsigned __int64)&(*a1)[v15];
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
      v21,
      (__int64 *)&v14[v15 + 32]);
    std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(32 * v22));
    throw;
  }
  return result;
}
