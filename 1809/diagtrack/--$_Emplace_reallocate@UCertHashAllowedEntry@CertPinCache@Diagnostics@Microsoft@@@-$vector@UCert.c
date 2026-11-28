/*
 * XREFs of ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1800F79C0
 * Callers:
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800F7C60 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@_K1@Z @ 0x1800F7EF4 (-_Change_array@-$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V-$allocator@U.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::_Emplace_reallocate<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        _QWORD *a1,
        char *a2,
        __int64 a3)
{
  char *v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  _QWORD *v13; // rax
  unsigned __int64 v14; // r14
  char *v15; // r9
  char *v16; // r8
  char *v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  char *v22; // rcx
  unsigned __int64 v23; // rbx
  __int64 v24; // rcx
  unsigned __int64 result; // rax
  void *v26; // [rsp+20h] [rbp-38h]
  __int64 v27; // [rsp+60h] [rbp+8h]
  __int64 v28; // [rsp+78h] [rbp+20h]

  v6 = &a2[-*a1];
  v7 = (__int64)(a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v7 + 1;
  }
  else
  {
    v11 = v7 + 1;
  }
  v12 = 32 * v11;
  if ( v11 > 0x7FFFFFFFFFFFFFFLL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = (unsigned __int64)v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v15 = (char *)v13 + v14;
  v28 = (__int64)v13 + v14 + 32;
  try
  {
    *(_QWORD *)v15 = 0LL;
    *((_QWORD *)v15 + 1) = 0LL;
    *((_QWORD *)v15 + 2) = 0LL;
    *(_QWORD *)v15 = *(_QWORD *)a3;
    *((_QWORD *)v15 + 1) = *(_QWORD *)(a3 + 8);
    *((_QWORD *)v15 + 2) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    v15[24] = *(_BYTE *)(a3 + 24);
    v27 = (__int64)v13 + v14;
    v16 = (char *)a1[1];
    v17 = (char *)*a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v13 + 2;
        v19 = v17 - (char *)v13;
        do
        {
          *(v18 - 2) = 0LL;
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(v18 - 2) = *(_QWORD *)((char *)v18 + v19 - 16);
          *(v18 - 1) = *(_QWORD *)((char *)v18 + v19 - 8);
          *v18 = *(_QWORD *)((char *)v18 + v19);
          *(_QWORD *)((char *)v18 + v19 - 16) = 0LL;
          *(_QWORD *)((char *)v18 + v19 - 8) = 0LL;
          *(_QWORD *)((char *)v18 + v19) = 0LL;
          *((_BYTE *)v18 + 8) = *((_BYTE *)v18 + v19 + 8);
          v18 += 4;
        }
        while ( (char *)v18 + v19 - 16 != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v20 = v13 + 2;
        v21 = v17 - (char *)v13;
        do
        {
          *(v20 - 2) = 0LL;
          *(v20 - 1) = 0LL;
          *v20 = 0LL;
          *(v20 - 2) = *(_QWORD *)((char *)v20 + v21 - 16);
          *(v20 - 1) = *(_QWORD *)((char *)v20 + v21 - 8);
          *v20 = *(_QWORD *)((char *)v20 + v21);
          *(_QWORD *)((char *)v20 + v21 - 16) = 0LL;
          *(_QWORD *)((char *)v20 + v21 - 8) = 0LL;
          *(_QWORD *)((char *)v20 + v21) = 0LL;
          *((_BYTE *)v20 + 8) = *((_BYTE *)v20 + v21 + 8);
          v20 += 4;
        }
        while ( (char *)v20 + v21 - 16 != a2 );
        v16 = (char *)a1[1];
      }
      v27 = (__int64)v13;
      if ( a2 != v16 )
      {
        v22 = v15 + 48;
        v23 = &a2[-v14] - (char *)v13;
        do
        {
          *((_QWORD *)v22 - 2) = 0LL;
          *((_QWORD *)v22 - 1) = 0LL;
          *(_QWORD *)v22 = 0LL;
          *((_QWORD *)v22 - 2) = *(_QWORD *)&v22[v23 - 48];
          *((_QWORD *)v22 - 1) = *(_QWORD *)&v22[v23 - 40];
          *(_QWORD *)v22 = *(_QWORD *)&v22[v23 - 32];
          *(_QWORD *)&v22[v23 - 48] = 0LL;
          *(_QWORD *)&v22[v23 - 40] = 0LL;
          *(_QWORD *)&v22[v23 - 32] = 0LL;
          v22[8] = v22[v23 - 24];
          v22 += 32;
        }
        while ( &v22[v23 - 48] != v16 );
      }
    }
    std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::_Change_array(a1, v13, v8, v11, v13, -2LL);
    result = v14 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::_Destroy(v24, v27, v28);
    std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)(32 * v11));
    throw;
  }
  return result;
}
