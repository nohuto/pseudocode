/*
 * XREFs of ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800F18C8
 * Callers:
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF064 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180052884 (-HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$alloc.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005486C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1800F162C (--$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCert.c)
 *     ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800F1A44 (-IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
        Microsoft::Diagnostics::CertPinCache *this,
        const struct _CERT_CONTEXT *a2)
{
  __int64 cbCertEncoded; // rax
  BYTE *pbCertEncoded; // r8
  _QWORD *v6; // rdi
  __int64 v7; // r9
  __int64 v8; // rcx
  _BYTE *v9; // rdx
  char IsCertMicrosoftRoot; // bl
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int128 v13; // kr00_16
  __int64 v14; // r8
  __int64 v15; // rdx
  unsigned __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h]
  char v19; // [rsp+48h] [rbp-28h]
  unsigned __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]

  cbCertEncoded = a2->cbCertEncoded;
  pbCertEncoded = a2->pbCertEncoded;
  if ( !pbCertEncoded && a2->cbCertEncoded )
  {
    _o_terminate(this);
    __debugbreak();
  }
  *(_QWORD *)&v17 = a2->cbCertEncoded;
  *((_QWORD *)&v17 + 1) = pbCertEncoded;
  if ( !pbCertEncoded && cbCertEncoded )
  {
    _o_terminate(this);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::HashData((__int64)this, (__int64)&v20, (__int64)&v17);
  v6 = (_QWORD *)((char *)this + 96);
  v7 = *((_QWORD *)this + 13);
  v8 = *((_QWORD *)this + 12);
  if ( v8 == v7 )
    goto LABEL_16;
  do
  {
    if ( *((_QWORD *)&v20 + 1) - (_QWORD)v20 == *(_QWORD *)(v8 + 8) - *(_QWORD *)v8 )
    {
      v9 = (_BYTE *)v20;
      if ( (_QWORD)v20 == *((_QWORD *)&v20 + 1) )
        break;
      while ( *v9 == v9[*(_QWORD *)v8 - (_QWORD)v20] )
      {
        if ( ++v9 == *((_BYTE **)&v20 + 1) )
          goto LABEL_14;
      }
    }
    v8 += 32LL;
  }
  while ( v8 != v7 );
LABEL_14:
  if ( v8 == v7 )
  {
LABEL_16:
    IsCertMicrosoftRoot = Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(
                            (Microsoft::Diagnostics::CertPinCache *)v8,
                            a2);
    v13 = v20;
    v12 = v13 >> 64;
    v11 = v13;
    v17 = v20;
    v14 = v21;
    v18 = v21;
    v20 = 0LL;
    v21 = 0LL;
    v19 = IsCertMicrosoftRoot;
    v15 = v6[1];
    if ( v6[2] == v15 )
    {
      std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::_Emplace_reallocate<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        v6,
        (char *)v15,
        (__int64)&v17);
    }
    else
    {
      *(_QWORD *)v15 = v11;
      *(_QWORD *)(v15 + 8) = v12;
      *(_QWORD *)(v15 + 16) = v14;
      v17 = 0LL;
      v18 = 0LL;
      *(_BYTE *)(v15 + 24) = IsCertMicrosoftRoot;
      v6[1] += 32LL;
    }
    std::vector<unsigned char>::_Tidy((__int64)&v17);
  }
  else
  {
    IsCertMicrosoftRoot = *(_BYTE *)(v8 + 24);
  }
  std::vector<unsigned char>::_Tidy((__int64)&v20);
  return IsCertMicrosoftRoot;
}
