/*
 * XREFs of ??$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1800D0ACC
 * Callers:
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NPEBU_CERT_CONTEXT@@@Z @ 0x1800D0C84 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NPEBU_CERT_CONTEXT@@@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800D0A28 (--$_Uninitialized_move_al_unchecked@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@.c)
 *     ?_Change_array@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@_K1@Z @ 0x1800D0ED4 (-_Change_array@-$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V-$allocator@U.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::emplace_back<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  char *v11; // rax
  char *v12; // r15
  __int64 v13; // rbx
  __int64 v15; // [rsp+80h] [rbp+18h]
  char *v16; // [rsp+88h] [rbp+20h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) >> 5;
    v15 = v6;
    if ( v6 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = (v4 - *a1) >> 5;
    v9 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 )
        v10 = v6 + 1;
    }
    else
    {
      v10 = v6 + 1;
    }
    v11 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v10, 0x20uLL);
    v12 = v11;
    v16 = v11;
    try
    {
      v13 = 32 * v6;
      *(_QWORD *)&v11[v13] = 0LL;
      *(_QWORD *)&v11[v13 + 8] = 0LL;
      *(_QWORD *)&v11[v13 + 16] = 0LL;
      *(_QWORD *)&v11[v13] = *(_QWORD *)a2;
      *(_QWORD *)&v11[v13 + 8] = *(_QWORD *)(a2 + 8);
      *(_QWORD *)&v11[v13 + 16] = *(_QWORD *)(a2 + 16);
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v11[v13 + 24] = *(_BYTE *)(a2 + 24);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry *,Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry *,std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
        *a1,
        a1[1],
        (__int64)v11);
    }
    catch ( ... )
    {
      std::vector<unsigned char>::_Tidy((__int64)&v16[32 * v15]);
      std::_Deallocate(v16, v10, 0x20uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::_Change_array(a1, v12, v7, v10);
  }
  else
  {
    *(_QWORD *)v5 = 0LL;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)v5 = *(_QWORD *)a2;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v5 + 16) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_BYTE *)(v5 + 24) = *(_BYTE *)(a2 + 24);
    a1[1] += 32LL;
  }
  return a1[1] - 32;
}
